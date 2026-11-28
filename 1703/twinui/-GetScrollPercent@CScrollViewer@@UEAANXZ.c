/*
 * XREFs of ?GetScrollPercent@CScrollViewer@@UEAANXZ @ 0x180339870
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x180186C1C (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 */

double __fastcall CScrollViewer::GetScrollPercent(CScrollViewer *this)
{
  CScrollViewer *v1; // rdi
  double left; // xmm6_8

  v1 = (CScrollViewer *)((char *)this - 200);
  if ( !(unsigned int)CScrollViewer::_GetMinScrollOffset((CScrollViewer *)((char *)this - 200)) )
    return 0.0;
  left = (double)this->_rcElementPosition.left;
  return left * 100.0 / (double)(int)CScrollViewer::_GetMinScrollOffset(v1);
}
