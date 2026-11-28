/*
 * XREFs of ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800AD9CC
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008206C (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800ADC30 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x18012D408 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A6818 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180302E40 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BADE8 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x1803BB540 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180461940 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180461AD4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x180461CBC (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180461F34 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804624A8 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x1800AD9EC (-_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z.c)
 */

_BOOL8 __fastcall CMountPoint::IsDriveLetter(const unsigned __int16 *a1)
{
  return CMountPoint::_ExtractDriveLetter(a1) != 0;
}
