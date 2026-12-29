#pragma once

#include "../../common/fastVideo.h"
#include "../../common/ipc.h"
#include "fat/ff.h"
#include "fpsAdjust.h"

#define MAX_SHUFFLE_FILES 1024 // ~2 Ko en RAM ARM7, suffisant pour la plupart des dossiers

typedef struct
{
    bool audioStarted;
    FIL file;
    fpsa_t fpsa;
    u32 nrKeyFrames;
    fv_header_t header;
    u32 nextFrame;
    bool fileError;
    
    int queueReadPtr;
    int queueWritePtr;
    int queueFrameCount;
    int audioFramesNeeded;
    int audioFramesProvided;
    int ringPos;
    
    u8 (*audioQueueL)[FV_AUDIO_FRAME_SIZE];
    u8 (*audioQueueR)[FV_AUDIO_FRAME_SIZE];
    s16 (*audioRingL)[FV_AUDIO_FRAME_SAMPLES];
    s16 (*audioRingR)[FV_AUDIO_FRAME_SAMPLES];

    // État du shuffle bag (tirage sans remise)
    u16 shuffleCount;
    u16 shuffleRemaining;
} fv_player7_t;

typedef struct
{
    // directory (without trailing slash) and file name of the currently
    // open video, kept so we can look up the previous/next video file
    char curDir[FV_MAX_PATH_LEN];
    char curName[FV_MAX_PATH_LEN];
    u16 shuffleIndices[MAX_SHUFFLE_FILES];
    char shuffleDir[FV_MAX_PATH_LEN];
    // nom exclu au moment du build du bag - figé pour toute la durée de vie
    // du bag, ne doit PAS être relu depuis curName pendant les tirages
    char shuffleExcludedName[FV_MAX_PATH_LEN];
} fv_library7_t;

void fv_init(void);
void fv_main(void);
