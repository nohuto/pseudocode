/*
 * XREFs of ?GetScrollPercent@CScrollViewer@@UEAANXZ @ 0x18030D060
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x1800D2124 (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 */

double __fastcall CScrollViewer::GetScrollPercent(CScrollViewer *this)
{
  CScrollViewer *v1; // rdi
  double ptr_low; // xmm6_8

  v1 = (CScrollViewer *)((char *)this - 208);
  if ( !(unsigned int)CScrollViewer::_GetMinScrollOffset((CScrollViewer *)((char *)this - 208)) )
    return 0.0;
  ptr_low = (double)SLODWORD(this->_spEventSink.ptr_);
  return ptr_low * 100.0 / (double)(int)CScrollViewer::_GetMinScrollOffset(v1);
}
