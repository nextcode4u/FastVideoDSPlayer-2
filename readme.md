# FastVideoDSPlayer 2 — v2.4

This nextcode4u fork builds on Gericom's original player and Mathos42's
FastVideoDSPlayer 2 v2.3. It includes the ARM9 interrupt-wait compatibility fix,
a compact playback interface, English/French options, saved preferences,
Fit/Stretch, lid pause, resume/bookmarks, playlists, subtitles and audio-clock
synchronization.

Download [v2.4](https://github.com/nextcode4u/FastVideoDSPlayer-2/releases/tag/v2.4)
and replace your existing player executable with `FastVideoDS.nds`, keeping the
path and filename your launcher expects. Launch it directly to browse, or pass
an `.fv`, `.m3u` or `.m3u8` path through argv. The video format is unchanged.

**START** or the **Options** touch button opens options. **A** pauses/resumes;
**B** returns to the browser. Options are grouped into Playback, Picture, Sound
and Library pages. The default video folder is `/media/videos`; preferences and
history are saved under `/data/fastvideods`.

See [controls and configuration](PLAYBACK.md) and [building and checks](BUILDING.md).
Build, host tests and emulator checks pass. The playback guide records remaining
physical DS/DSi checks, including long-duration A/V sync and slow-card recovery.

Original additions in this fork use [LICENSE.enhancements](LICENSE.enhancements).
That license does not relicense Gericom's or Mathos42's code. The inherited
Roboto assets have a separate [font notice](LICENSE.roboto). Keep the release's
license and source information with redistributed copies.

## Upstream v2.3 reference

The original notes below are retained for attribution and historical context.
For v2.4 controls, settings and limits, use the playback guide linked above.

FastVideoDSPlayer 2
===================
> **Licence** : ce dépôt est un fork de [Gericom/FastVideoDSPlayer](https://github.com/Gericom/FastVideoDSPlayer), publié sans licence explicite (code d'origine : tous droits réservés). La licence [zlib](LICENSE) de ce dépôt ne couvre que mes propres modifications et ajouts (anti-rebond, boucle/aléatoire, mode aléatoire sur toute la carte SD, corrections diverses), pas le code original de Gericom.

Lecteur pour le format FastVideoDS.  
Sur votre carte SD avec TWiLight Menu++ d'installé, mettre le fichier FastVideoDS.nds dans "_nds\apps" puis lancez vos vidéos.  

Utilisez [FastVideoDS Encoder](https://www.hiraven.com/FastVideoDS/FastVideoDSEncoder.zip) pour encoder vos vidéos. (https://github.com/Mathos42/FastVideoDSEncoder-2/)  
- Plusieurs grosses corrections et mises à jour effectuées par rapport à la version originale  
  (plus d'info sur mon github FastVideoDSEncoder-2)
  
  ---
## Caractéristiques
- Prise en charge des vidéos longues
- Lecture fluide grâce à l'ajustement de la fréquence de rafraîchissement de l'écran LCD à un multiple entier de la fréquence d'images
- Prise en charge jusqu'à 60 images par seconde sur DSi (environ 30 images par seconde sur DS)
- Utilise le moteur 3D pour la compensation de mouvement
- Charge les données depuis la carte SD et décode l'audio sur le processeur ARM7 tandis que le processeur ARM9 est entièrement disponible pour le décodage vidéo
- Prise en charge d'Argv (à utiliser avec TWiLight Menu++ par exemple)
- Commandes vidéo : lecture/pause et recherche par image clé
- Désactive le rétroéclairage de l'écran inférieur pendant la lecture pour économiser de l'énergie
  
> **Ajouts de ma version :**
- Prise en compte des lettres avec accents dans les noms de répertoires et de fichiers
- Commandes vidéo : vidéo suivante, précédente, enchainement des vidéos  
- Fonction boucle sur une vidéo
- Lecture aléatoire du répertoire en cours
- Lecture aléatoire dans tous les dossiers de la carte SD (DSi/3DS uniquement ; les DS Fat/Lite restent limitées au dossier en cours)
- Mise à jour de la librairie FatFS en R0.16
- Fichier nds rendu autonome, mais continu de fonctionner avec TWiLight Menu++ également
- Affichage des dossiers, choix de la vidéo à regarder (en mode autonome)
- Y X L R SELECT et START fonctionnent également en mode autonome
- L'écran "texte" reste noir entre les vidéos et lors de l'appui sur Y X L et R. Appuyer sur l'écran, mettre en pause, sortir de la vidéo rétablissent l'écran "texte"
- Inversion des écrans pour la lecture vidéo (si par exemple l'écran du haut ne fonctionne plus).
  
En mode TWiLight Menu++ le nombre de fichiers dans un répertoire est limité à ce que supporte la DS (39 fichiers dans un même répertoire).  
En mode autonome mon code limite à 512 fichiers dans un seul et même répertoire.  

## Contrôles
### Boutons
- A - Lecture/pause
- Dpad gauche - Passer à l'image clé précédente (maintenir enfoncé pour continuer)
- Dpad droit - Passer à l'image clé suivante (maintenir enfoncé pour continuer)
- 
> **Ajouts de ma version :**
- L/Y - Vidéo précédente
- R/X - Vidéo suivante
- B - Retour à la liste des vidéos
- START - Activer/Désactiver la lecture en boucle de la piste
- SELECT - Activer/Désactiver la lecture aléatoire dans le répertoire en cours ou sur toute la carte SD
- Maintenez la croix directionnelle vers le haut et appuyez sur START : les deux écrans s'inverseront.  

### Toucher
L'écran tactile permet de lancer ou de mettre en pause la vidéo, ainsi que de se déplacer dans la vidéo en appuyant ou en faisant glisser la barre de défilement.

## Librairies Utilisées
- [FatFS](http://elm-chan.org/fsw/ff/00index_e.html)

--------------------------------------------------------------------------------------
FastVideoDSPlayer 2
===================
> **License**: this repository is a fork of [Gericom/FastVideoDSPlayer](https://github.com/Gericom/FastVideoDSPlayer), published without an explicit license (original code: all rights reserved). This repository's [zlib license](LICENSE) covers only my own modifications and additions (debounce fix, loop/shuffle, whole-SD-card shuffle mode, various fixes), not Gericom's original code.

A player for the FastVideoDS format.  
On your SD card with TWiLight Menu++ installed, place the FastVideoDS.nds file in the ‘_nds\apps’ folder, then play your videos.  

Use [FastVideoDS Encoder](https://www.hiraven.com/FastVideoDS/FastVideoDSEncoder.zip) to encode your videos. (https://github.com/Mathos42/FastVideoDSEncoder-2/)  
- Several major fixes and updates have been made compared to the original version  
  (more information on my GitHub repository, FastVideoDSEncoder-2)
  
---
## Features
- Supports long videos
- Smooth playback by adjusting the lcd refresh rate to an integer multiple of the frame rate
- Supports up to 60 fps on dsi (~30 fps on ds)
- Uses the 3d engine for motion compensation
- Loads data from the sd card and decodes audio on the arm7 while the arm9 is fully available for decoding video
- Argv support (for use with TWiLight Menu++ for example)
- Video controls: play/pause and keyframe seeking
- Disables the backlight of the bottom screen while playing to save energy 

> **Additions to my version :**
- Support for accented letters in folder and file names
- Video controls: next video, previous video, play videos in sequence
- Video loop function
- Shuffle playback within the current folder
- Random playback from all folders on the SD card (DSi/3DS only; DS Fat/Lite is limited to the current folder)
- FatFS library updated to R0.16
- The nds file is now standalone, but continues to work with TWiLight Menu++ as well
- Folder display and selection of the video to watch (in standalone mode)
- Y, X, L, R, SELECT and START also work in standalone mode
- The "text" screen remains black between videos and when Y, X, L or R are pressed. Tapping the screen, pausing or exiting the video restores the "text" screen
- Swapping the screens for video playback (if, for example, the top screen is no longer working).

PLEASE NOTE ! That in TWiLight Menu++ mode, the number of files in a directory is limited to the maximum supported by the DS (39 files in a single directory).  
In standalone mode, my code limits the number of files in a single directory to 512.  

## Controls

### Display size (compatibility fork)

- Hold **Down + START** to switch between **Fit** and **Stretch**.
- **Fit** is the startup default and keeps the encoded proportions, with black
  bars for widescreen video. **Stretch** fills 256x192 without cropping the
  encoded picture; widescreen subjects appear taller.
- The choice survives seeking and video changes until the player exits. Scaling
  uses the hardware bitmap layer and does not resize decoded reference frames.
- Bars already encoded into the picture remain part of that picture. Use an
  encode without baked-in bars to fill the screen without cropping content.

### Lid behavior

Closing the lid pauses playback. Reopening keeps it paused until a fresh play
input. Lid changes take priority over touch releases, next/previous controls and
automatic video changes. Buttons held while reopening do not resume playback.

### Buttons
- A – Play/pause
- Left D-pad – Skip to previous keyframe (hold down to continue)
- Right D-pad – Skip to the next keyframe (hold down to continue)

> **Additions to my version :**
- L/Y – Previous video
- R/X – Next video
- B – Return to the video list
- START - Turn track repeat on/off
- SELECT - Turn shuffle on/off/all
- Hold down the D-pad upwards and press START: the two screens will swap places.  

### Touch
The touchscreen allows you to play or pause the video, as well as navigate through it by tapping or dragging the scroll bar.

## Libraries Used
- [FatFS](http://elm-chan.org/fsw/ff/00index_e.html)

--------------------------------------------------------------------------------------
