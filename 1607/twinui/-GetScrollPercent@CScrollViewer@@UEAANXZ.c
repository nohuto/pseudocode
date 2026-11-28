/*
 * XREFs of ?GetScrollPercent@CScrollViewer@@UEAANXZ @ 0x180023B20
 * Callers:
 *     ?UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ @ 0x180141020 (-UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ.c)
 * Callees:
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x180023A6C (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 */

double __fastcall CScrollViewer::GetScrollPercent(CScrollViewer *this)
{
  CScrollViewer *v1; // rdi
  double v4; // xmm6_8

  v1 = (CScrollViewer *)((char *)this - 200);
  if ( !(unsigned int)CScrollViewer::_GetMinScrollOffset((CScrollViewer *)((char *)this - 200)) )
    return 0.0;
  v4 = (double)*((int *)this + 12);
  return v4 * 100.0 / (double)(int)CScrollViewer::_GetMinScrollOffset(v1);
}
