/*
 * XREFs of ?GetPosition@CMultitaskingViewFrame@@UEAAJPEAUtagRECT@@@Z @ 0x180321960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultitaskingViewFrame::GetPosition(CMultitaskingViewFrame *this, tagRECT *prcPos)
{
  const char *v2; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  *prcPos = 0uLL;
  if ( GetWindowRect(this->_hwnd, prcPos) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x1F1u,
             "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
             v2);
}
