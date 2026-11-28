/*
 * XREFs of ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x18012D91C
 * Callers:
 *     PathIsSystemDrive @ 0x1800AD180 (PathIsSystemDrive.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x18012D08C (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x18012D964 (-_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A6818 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z @ 0x1802A9420 (-_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1802D4510 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 *     SHGetDriveMedia @ 0x180315360 (SHGetDriveMedia.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803238D4 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z @ 0x18044193C (-_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::GetLocalMountPoint(CMountPoint *this, struct CMtPtLocal **a2)
{
  int v4; // eax
  unsigned int v5; // r8d

  v4 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 560LL))(this);
  v5 = 0;
  if ( v4 )
  {
    *a2 = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 12);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147467262;
  }
  return v5;
}
