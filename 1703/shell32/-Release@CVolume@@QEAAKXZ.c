/*
 * XREFs of ?Release@CVolume@@QEAAKXZ @ 0x1800298B0
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800286D0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x180028810 (--_GCMtPtLocal@@EEAAPEAXI@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180056838 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1800B7D48 (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800D7B1C (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800D8920 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x1802E591C (-IsVolume@CMtPtLocal@@SAHPEBG@Z.c)
 *     ??$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z @ 0x180327130 (--$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803275B0 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18032793C (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180327A90 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180327BD0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180327EA0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803D1EF0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1803D2540 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ??1CVolume@@QEAA@XZ @ 0x180029738 (--1CVolume@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CVolume::Release(CVolume *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 46);
  if ( !v2 && this )
  {
    CVolume::~CVolume(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
