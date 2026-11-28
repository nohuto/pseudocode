/*
 * XREFs of ?_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ @ 0x1802B8684
 * Callers:
 *     ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001E98C (-_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_RegisterBufferTagWindowClass@CAppTransitionManager@@AEAAXXZ @ 0x1802B89E4 (-_RegisterBufferTagWindowClass@CAppTransitionManager@@AEAAXXZ.c)
 */

__int64 __fastcall CAppTransitionManager::_EnsureWindowForBufferTag(CAppTransitionManager *this)
{
  HWND WindowInBand; // rax
  const char *v3; // r9
  HWND v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*((_QWORD *)this + 21) )
  {
    CAppTransitionManager::_RegisterBufferTagWindowClass(this);
    WindowInBand = (HWND)CreateWindowInBand(
                           136315008LL,
                           L"BufferTagWindow",
                           &pszDefault,
                           0x80000000LL,
                           0,
                           0,
                           0,
                           0,
                           0LL,
                           0LL,
                           &_ImageBase,
                           0LL,
                           7);
    v4 = WindowInBand;
    if ( !WindowInBand )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x359,
               (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
               v3);
    ShowWindow(WindowInBand, 8);
    *((_QWORD *)this + 21) = v4;
  }
  return 0LL;
}
