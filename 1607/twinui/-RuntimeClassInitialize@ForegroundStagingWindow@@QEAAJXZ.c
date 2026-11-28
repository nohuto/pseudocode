/*
 * XREFs of ?RuntimeClassInitialize@ForegroundStagingWindow@@QEAAJXZ @ 0x18016FC50
 * Callers:
 *     ??$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIForegroundStagingWindow@@@Z @ 0x18016FA0C (--$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@@Details@WRL@Microsoft.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall ForegroundStagingWindow::RuntimeClassInitialize(ForegroundStagingWindow *this)
{
  HCURSOR CursorW; // rax
  const char *v3; // r9
  WNDCLASSEXW v5; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v5.cbSize = 80;
  memset_0(&v5.style, 0, 0x4CuLL);
  v5.lpfnWndProc = (WNDPROC)CWRLImpWndProc<ForegroundStagingWindow>::s_WndProcBase;
  v5.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v5.cbWndExtra = 8;
  v5.hCursor = CursorW;
  v5.lpszClassName = (LPCWSTR)L"ForegroundStaging";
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
         &_ImageBase,
         this,
         16) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x28,
             (__int64)"shell\\twinui\\multitaskingview\\lib\\foregroundstagingwindow.cpp",
             v3);
  }
}
