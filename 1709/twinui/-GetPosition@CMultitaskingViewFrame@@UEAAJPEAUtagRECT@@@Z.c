/*
 * XREFs of ?GetPosition@CMultitaskingViewFrame@@UEAAJPEAUtagRECT@@@Z @ 0x1802F4860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultitaskingViewFrame::GetPosition(CMultitaskingViewFrame *this, tagRECT *prcPos)
{
  const char *v2; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  *prcPos = 0uLL;
  if ( GetWindowRect(this->_hwnd, prcPos) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x1E9u,
             "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
             v2);
}
