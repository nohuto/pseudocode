/*
 * XREFs of ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1802346D8
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802396E0 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1801484CC (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x18022AE68 (-CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180233488 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x1802370AC (-_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1802372C0 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?_SetEjectSetting@CCDBurn@@AEAAJH@Z @ 0x1802376B0 (-_SetEjectSetting@CCDBurn@@AEAAJH@Z.c)
 */

__int64 __fastcall CCDBurn::_HandleApply(CCDBurn *this, HWND a2)
{
  unsigned int v2; // ebx
  HWND DlgItem; // rdi
  int v6; // eax
  unsigned __int16 v7; // r14
  const WCHAR *v8; // rax
  int VolumeNameForDriveIndex; // edi
  HWND v10; // rdi
  int v11; // eax
  const WCHAR *v12; // rax
  unsigned int DriveNumberW; // eax
  UINT v14; // eax
  CCDBurn *v15; // rcx
  int iDrive[4]; // [rsp+30h] [rbp-298h] BYREF
  WCHAR cTitle[40]; // [rsp+40h] [rbp-288h] BYREF
  unsigned __int16 v19[264]; // [rsp+90h] [rbp-238h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 167) )
    return 1;
  DlgItem = GetDlgItem(a2, 14386);
  v6 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  v7 = 12617;
  if ( v6 == -1 )
  {
    VolumeNameForDriveIndex = -2147418113;
    goto LABEL_14;
  }
  v8 = (const WCHAR *)SendMessageW(DlgItem, 0x150u, v6, 0LL);
  VolumeNameForDriveIndex = CCDBurn::_SetCurrentStashFolderOnDrive(v8);
  if ( VolumeNameForDriveIndex >= 0 )
  {
    v10 = GetDlgItem(a2, 14385);
    v11 = SendMessageW(v10, 0x147u, 0LL, 0LL);
    if ( v11 == -1 )
    {
      VolumeNameForDriveIndex = -2147418113;
    }
    else
    {
      v12 = (const WCHAR *)SendMessageW(v10, 0x150u, v11, 0LL);
      DriveNumberW = PathGetDriveNumberW(v12);
      VolumeNameForDriveIndex = _GetVolumeNameForDriveIndex(DriveNumberW, v19);
      if ( VolumeNameForDriveIndex < 0 )
        goto LABEL_14;
      VolumeNameForDriveIndex = CCDBurn::_SetDefaultBurnVolumeName(v19, 0);
    }
    if ( VolumeNameForDriveIndex >= 0 )
    {
      v14 = IsDlgButtonChecked(a2, 14390);
      VolumeNameForDriveIndex = CCDBurn::_SetEjectSetting(v15, v14 == 1);
      if ( VolumeNameForDriveIndex >= 0 )
      {
        *((_DWORD *)this + 167) = 0;
        goto LABEL_17;
      }
    }
  }
  else
  {
    v7 = 12566;
  }
LABEL_14:
  cTitle[0] = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)this + 132, iDrive) >= 0 )
    CDBurn_GetPropertyApplyErrorTitle(iDrive[0], cTitle);
  ShellMessageBoxW(g_hinst, a2, (LPCWSTR)v7, cTitle, 0x30u);
LABEL_17:
  if ( VolumeNameForDriveIndex >= 0 )
    return 1;
  return v2;
}
