/*
 * XREFs of ?CreateBrowserParentWindow@CachedFileUpdateActivator@@AEAAJUtagRECT@@@Z @ 0x1803BE3B4
 * Callers:
 *     ?CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ @ 0x1803BE4EC (-CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall CachedFileUpdateActivator::CreateBrowserParentWindow(CachedFileUpdateActivator *this, tagRECT *view)
{
  HWND__ *WindowInBand; // rax
  const char *v5; // r9
  tagWNDCLASSEXW wcex; // [rsp+70h] [rbp-58h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  memset_0(&wcex, 0, sizeof(wcex));
  wcex.cbSize = 80;
  wcex.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CImpWndProc::s_WndProc;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.style = 3;
  wcex.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wcex.lpszClassName = L"ParentCFUActivatorWindow";
  RegisterClassExW(&wcex);
  WindowInBand = (HWND__ *)CreateWindowInBandEx(
                             136314880LL,
                             L"ParentCFUActivatorWindow",
                             0LL,
                             100663296LL,
                             view->left,
                             view->top,
                             view->right - view->left,
                             view->bottom - view->top,
                             0LL,
                             0LL,
                             &CLSID_OpenControlPanel,
                             (unsigned __int64)&this->CImpWndProc & -(__int64)(this != 0LL),
                             1,
                             1);
  this->m_parentBrowserWindow = WindowInBand;
  if ( WindowInBand )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x5Fu,
             "shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
             v5);
}
