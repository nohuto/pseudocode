/*
 * XREFs of PathIsSystemDrive @ 0x18000AE90
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x18000AC14 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ItemIsSystemDrive @ 0x1801EBD6C (ItemIsSystemDrive.c)
 *     SHFormatDrive @ 0x1801F4020 (SHFormatDrive.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x1804613B4 (-_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18008DF9C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800EEF24 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 */

_BOOL8 __fastcall PathIsSystemDrive(const WCHAR *a1)
{
  BOOL v2; // ebx
  CMountPoint *v4; // rcx
  CMountPoint *v5; // [rsp+38h] [rbp+10h] BYREF
  CMtPtLocal *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( PathIsRootW(a1) && (int)CMountPoint::GetMountPoint(a1, 1LL, &v5) >= 0 )
  {
    if ( (int)CMountPoint::GetLocalMountPoint(v5, &v6) >= 0 )
    {
      if ( (unsigned int)CMtPtLocal::CanUseVolume(v6) )
        v2 = (*(_BYTE *)(*((_QWORD *)v4 + 72) + 32LL) & 0x40) != 0;
      CMountPoint::Release(v4);
    }
    CMountPoint::Release(v5);
  }
  return v2;
}
