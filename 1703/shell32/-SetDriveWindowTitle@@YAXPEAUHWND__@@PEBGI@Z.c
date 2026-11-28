/*
 * XREFs of ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801F04D8
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801EE810 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801EEC20 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1801EF5C4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     SHFormatDrive @ 0x1801F2F50 (SHFormatDrive.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetFileInfoW @ 0x1800978B8 (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall SetDriveWindowTitle(HWND hWnd, LPCWSTR pszPath, UINT uID)
{
  UINT v5; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-4D8h] BYREF
  WCHAR Buffer[128]; // [rsp+2F0h] [rbp-218h] BYREF
  WCHAR String[128]; // [rsp+3F0h] [rbp-118h] BYREF

  LoadStringW(g_hinst, uID, Buffer, 128);
  if ( SHGetFileInfoW(pszPath, 0x10u, &psfi, v5, 0x210u) )
    StringCchPrintfW(String, 128LL, Buffer, psfi.szDisplayName);
  SetWindowTextW(hWnd, String);
}
