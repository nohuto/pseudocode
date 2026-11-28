/*
 * XREFs of ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804A9D84
 * Callers:
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804AAA4C (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     LoadIconMetric @ 0x180564E60 (LoadIconMetric.c)
 */

HWND CreateGlobalFolderOptionsStubWindow(void)
{
  DWORD v0; // ebx
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)GlobalFolderOptionStubWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"MSGlobalFolderOptionsStub";
  LoadIconMetric(0LL, (PCWSTR)0xA6, 1, &WndClass.hIcon);
  RegisterClassW(&WndClass);
  v0 = 128;
  if ( (unsigned int)IsBiDiLocalizedSystemEx() )
    v0 = 4194432;
  return SHFusionCreateWindowEx(
           v0,
           L"MSGlobalFolderOptionsStub",
           &c_szNULL,
           0,
           0x80000000,
           0x80000000,
           0,
           0,
           0LL,
           0LL,
           g_hinst,
           0LL);
}
