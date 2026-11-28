/*
 * XREFs of ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x1802A78EC
 * Callers:
 *     ?ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802A7850 (-ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x18002A240 (Shell_GetImageLists.c)
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall ScanDskW_OnInitDialog(HWND hDlg)
{
  LRESULT v2; // rbx
  HWND DlgItem; // rsi
  int v4; // ebx
  __int64 v5; // rdi
  UINT DriveTypeW; // eax
  UINT v7; // r9d
  LPARAM v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  int iIcon; // [rsp+54h] [rbp-ACh]
  __int64 v11; // [rsp+58h] [rbp-A8h]
  tagRECT Rect; // [rsp+90h] [rbp-70h] BYREF
  int lParam; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD lParam_4[15]; // [rsp+A4h] [rbp-5Ch] BYREF
  SHFILEINFOW psfi; // [rsp+E0h] [rbp-20h] BYREF
  HIMAGELIST phimlSmall; // [rsp+3A0h] [rbp+2A0h] BYREF

  v2 = SendDlgItemMessageW(hDlg, 100, 0x171u, 0LL, 0LL);
  SendMessageW(hDlg, 0x80u, 1uLL, v2);
  SendMessageW(hDlg, 0x80u, 0LL, v2);
  DlgItem = GetDlgItem(hDlg, 101);
  if ( Shell_GetImageLists(0LL, &phimlSmall) )
    SendMessageW(DlgItem, 0x1003u, 1uLL, (LPARAM)phimlSmall);
  GetClientRect(DlgItem, &Rect);
  memset_0(lParam_4, 0, 0x34uLL);
  lParam_4[1] = Rect.right;
  lParam = 2;
  SendMessageW(DlgItem, 0x1061u, 0LL, (LPARAM)&lParam);
  v4 = 0;
  v5 = 0LL;
  do
  {
    PathBuildRootW((LPWSTR)&phimlSmall, v4);
    DriveTypeW = GetDriveTypeW((LPCWSTR)&phimlSmall);
    if ( DriveTypeW > 1 && DriveTypeW - 4 > 1 && SHGetFileInfoW_0((LPCWSTR)&phimlSmall, 0x10u, &psfi, v7, 0x4211u) )
    {
      memset_0((char *)v9 + 4, 0, 0x54uLL);
      v9[0] = 0x7FFFFFFF00000007LL;
      v9[3] = (LPARAM)psfi.szDisplayName;
      iIcon = psfi.iIcon;
      v11 = v5;
      SendMessageW(DlgItem, 0x104Du, 0LL, (LPARAM)v9);
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 26 );
  return 1LL;
}
