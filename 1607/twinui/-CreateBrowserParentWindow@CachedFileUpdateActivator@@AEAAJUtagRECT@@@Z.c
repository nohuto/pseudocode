/*
 * XREFs of ?CreateBrowserParentWindow@CachedFileUpdateActivator@@AEAAJUtagRECT@@@Z @ 0x1804A5798
 * Callers:
 *     ?CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ @ 0x1804A58D0 (-CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall CachedFileUpdateActivator::CreateBrowserParentWindow(
        CachedFileUpdateActivator *this,
        struct tagRECT *a2)
{
  __int64 WindowInBand; // rax
  const char *v4; // r9
  WNDCLASSEXW v6; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  memset_0(&v6, 0, sizeof(v6));
  v6.cbSize = 80;
  v6.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  v6.style = 3;
  v6.hInstance = (HINSTANCE)&_ImageBase;
  v6.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v6.lpszClassName = (LPCWSTR)L"ParentCFUActivatorWindow";
  RegisterClassExW(&v6);
  WindowInBand = CreateWindowInBandEx(136314880LL, L"ParentCFUActivatorWindow", 0LL, 100663296LL);
  *((_QWORD *)this + 9) = WindowInBand;
  if ( WindowInBand )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5F,
             (__int64)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
             v4);
}
