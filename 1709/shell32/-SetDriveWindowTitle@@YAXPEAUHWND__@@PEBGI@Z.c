/*
 * XREFs of ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801F1598
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801EF8D0 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801EFCE0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1801F0684 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     SHFormatDrive @ 0x1801F4020 (SHFormatDrive.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall SetDriveWindowTitle(HWND hWnd, LPCWSTR pszPath, UINT uID)
{
  UINT v5; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-4D8h] BYREF
  WCHAR Buffer[128]; // [rsp+2F0h] [rbp-218h] BYREF
  WCHAR String[128]; // [rsp+3F0h] [rbp-118h] BYREF

  LoadStringW(g_hinst, uID, Buffer, 128);
  if ( SHGetFileInfoW_0(pszPath, 0x10u, &psfi, v5, 0x210u) )
    StringCchPrintfW(String, 128LL, Buffer, psfi.szDisplayName);
  SetWindowTextW(hWnd, String);
}
