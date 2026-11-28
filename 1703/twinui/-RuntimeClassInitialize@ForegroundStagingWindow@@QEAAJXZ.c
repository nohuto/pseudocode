/*
 * XREFs of ?RuntimeClassInitialize@ForegroundStagingWindow@@QEAAJXZ @ 0x1800A7C2C
 * Callers:
 *     ??$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIForegroundStagingWindow@@@Z @ 0x1800A7A24 (--$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@@Details@WRL@Microsoft.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall ForegroundStagingWindow::RuntimeClassInitialize(ForegroundStagingWindow *this)
{
  HICON__ *CursorW; // rax
  const char *v3; // r9
  WNDCLASSEXW v5; // [rsp+70h] [rbp-58h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  v5.cbSize = 80;
  memset_0(&v5.style, 0, 0x4CuLL);
  v5.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWRLImpWndProc<ForegroundStagingWindow>::s_WndProcBase;
  v5.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v5.cbWndExtra = 8;
  v5.hCursor = CursorW;
  v5.lpszClassName = L"ForegroundStaging";
  RegisterClassExW(&v5);
  if ( CreateWindowInBand(
         136315016LL,
         L"ForegroundStaging",
         0LL,
         0x80000000LL,
         0,
         0,
         0,
         0,
         0LL,
         0LL,
         &CLSID_OpenControlPanel,
         this,
         16) )
  {
    return 0;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x3Fu,
             "shell\\twinui\\multitaskingview\\lib\\ForegroundStagingWindow.h",
             v3);
  }
}
