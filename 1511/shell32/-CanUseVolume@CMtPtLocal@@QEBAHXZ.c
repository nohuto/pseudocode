/*
 * XREFs of ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58
 * Callers:
 *     PathIsSystemDrive @ 0x1800AEE9C (PathIsSystemDrive.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x180148EC0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x180148FF0 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x1801490F0 (-_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ @ 0x1801491C0 (-_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x180149210 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsMediaPresent@CMtPtLocal@@UEAAHXZ @ 0x1801492A0 (-IsMediaPresent@CMtPtLocal@@UEAAHXZ.c)
 *     ?SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ @ 0x1801492E0 (-SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x180149300 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ @ 0x1801493E0 (-IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsMediaRemovable@CMtPtLocal@@UEAAHXZ @ 0x180149430 (-IsMediaRemovable@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsCDROM@CMtPtLocal@@UEAAHXZ @ 0x180149500 (-IsCDROM@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFloppy525@CMtPtLocal@@UEAAHXZ @ 0x180149570 (-IsFloppy525@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsAudioCD@CMtPtLocal@@UEAAHXZ @ 0x180149610 (-IsAudioCD@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFloppy35@CMtPtLocal@@UEAAHXZ @ 0x180149640 (-IsFloppy35@CMtPtLocal@@UEAAHXZ.c)
 *     ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x180149700 (-GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z.c)
 *     ?GetAttributes@CMtPtLocal@@UEAAKXZ @ 0x180149780 (-GetAttributes@CMtPtLocal@@UEAAKXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802A0F40 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802A1A00 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802A2598 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x1802A3498 (-_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802A5E94 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     SHGetDriveMedia @ 0x1802C9CC0 (SHGetDriveMedia.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x18037A240 (-GetAutorunContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x18037A33C (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x18037A520 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x18037A760 (-GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18037A860 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x18037AB40 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x18037AD50 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x18037AE60 (-GetMTPTDriveType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x18037B080 (-GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z.c)
 *     ?GetShellDescriptionID@CMtPtLocal@@UEAAKXZ @ 0x18037B170 (-GetShellDescriptionID@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z @ 0x18037B230 (-GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x18037B430 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x18037B500 (-IsAutorunPresent@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsDVD@CMtPtLocal@@UEAAHXZ @ 0x18037B680 (-IsDVD@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ @ 0x18037B750 (-IsEjectable@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFixedDisk@CMtPtLocal@@UEAAHXZ @ 0x18037B860 (-IsFixedDisk@CMtPtLocal@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18037BDE0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z @ 0x18037C070 (-StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z.c)
 *     ?_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z @ 0x18037C5B0 (-_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z.c)
 *     ?_GetDriveType@CMtPtLocal@@EEAAHXZ @ 0x18037C6D0 (-_GetDriveType@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x18037C810 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x18037CA54 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1804336E0 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804567D0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180457694 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804578FC (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::CanUseVolume(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
  {
    if ( (*(_BYTE *)(v1 + 32) & 6) == 0 )
      return *(_DWORD *)v1 == 0;
  }
  return result;
}
