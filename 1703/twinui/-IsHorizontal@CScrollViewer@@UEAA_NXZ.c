/*
 * XREFs of ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x1800DC710
 * Callers:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800DB99C (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x1800DBFC0 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 *     ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x1800DC190 (-GetCoordinateMapping@CScrollViewer@@UEAA-AVElementMapping@@XZ.c)
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800DC520 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CScrollViewer::IsHorizontal(CScrollViewer *this)
{
  return (__int64)this->_spThumbnail.ptr_ & 1;
}
