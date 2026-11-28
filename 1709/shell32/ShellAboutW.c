/*
 * XREFs of ShellAboutW @ 0x18026E320
 * Callers:
 *     ShellAboutA @ 0x18026E210 (ShellAboutA.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1800F91D8 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

INT __stdcall ShellAboutW(HWND hWnd, LPCWSTR szApp, LPCWSTR szOtherStuff, HICON hIcon)
{
  DPI_AWARENESS_CONTEXT v8; // rdi
  LPARAM v10; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v11[7]; // [rsp+38h] [rbp-50h] BYREF

  memset_0(v11, 0, sizeof(v11));
  v10 = (LPARAM)hIcon;
  v11[0] = szApp;
  v11[1] = szOtherStuff;
  v8 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFCLL);
  LODWORD(szApp) = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x3810, hWnd, (DLGPROC)AboutDlgProc, (LPARAM)&v10);
  SetThreadDpiAwarenessContext(v8);
  return (int)szApp;
}
