/*
 * XREFs of ?ScanDskW_OnOk@@YAXPEAUHWND__@@@Z @ 0x1801F14DC
 * Callers:
 *     ?ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801F1280 (-ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     SHChkDskDriveEx @ 0x1801F3D90 (SHChkDskDriveEx.c)
 */

void __fastcall ScanDskW_OnOk(HWND a1)
{
  HWND DlgItem; // rdi
  int lParam; // [rsp+20h] [rbp-78h] BYREF
  int lParam_4; // [rsp+24h] [rbp-74h]
  int v5; // [rsp+28h] [rbp-70h]
  int iDrive; // [rsp+48h] [rbp-50h]
  WCHAR pszRoot; // [rsp+80h] [rbp-18h] BYREF

  DlgItem = GetDlgItem(a1, 101);
  lParam_4 = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( lParam_4 >= 0 )
  {
    v5 = 0;
    lParam = 4;
    if ( (unsigned int)SendMessageW(DlgItem, 0x104Bu, 0LL, (LPARAM)&lParam) )
    {
      PathBuildRootW(&pszRoot, iDrive);
      SHChkDskDriveEx(a1, &pszRoot);
    }
  }
}
