/*
 * XREFs of ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x180142C00
 * Callers:
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x180023A6C (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1801421CC (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180142780 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x180142980 (-GetCoordinateMapping@CScrollViewer@@UEAA-AVElementMapping@@XZ.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x180142B50 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CScrollViewer::IsHorizontal(CScrollViewer *this)
{
  return *((_BYTE *)this + 80) & 1;
}
