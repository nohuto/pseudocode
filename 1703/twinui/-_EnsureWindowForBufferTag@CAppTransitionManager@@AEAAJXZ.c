/*
 * XREFs of ?_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ @ 0x1801B2104
 * Callers:
 *     ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801B2C4C (-_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_RegisterBufferTagWindowClass@CAppTransitionManager@@AEAAXXZ @ 0x1801B29DC (-_RegisterBufferTagWindowClass@CAppTransitionManager@@AEAAXXZ.c)
 */

HRESULT __fastcall CAppTransitionManager::_EnsureWindowForBufferTag(CAppTransitionManager *this)
{
  HWND WindowInBand; // rax
  const char *v3; // r9
  HWND__ *v4; // rbx
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( !this->_hwndBufferTag )
  {
    CAppTransitionManager::_RegisterBufferTagWindowClass(this);
    WindowInBand = (HWND)CreateWindowInBand(
                           136315008LL,
                           L"BufferTagWindow",
                           pszStatus,
                           0x80000000LL,
                           0,
                           0,
                           0,
                           0,
                           0LL,
                           0LL,
                           &CLSID_OpenControlPanel,
                           0LL,
                           7);
    v4 = WindowInBand;
    if ( !WindowInBand )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x359u,
               "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
               v3);
    ShowWindow(WindowInBand, 8);
    this->_hwndBufferTag = v4;
  }
  return 0;
}
