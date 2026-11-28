/*
 * XREFs of ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x1800DB630
 * Callers:
 *     ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x1800D5F00 (-v_LayoutChildren@CScrollViewerHost@@MEAAXXZ.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x1800D6010 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x1800DBEA0 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x1800DBFC0 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CScrollViewer::CanScroll(CScrollViewer *this)
{
  IMultitaskingViewElementEvents *ptr; // rcx
  __int64 (*OnClick)(void); // rax

  ptr = this->_spEventSink.ptr_;
  OnClick = (__int64 (*)(void))ptr->OnClick;
  if ( (char *)OnClick == (char *)CSwitchItemGrid::CanScroll )
    return CSwitchItemGrid::CanScroll((CSwitchItemGrid *)ptr);
  else
    return OnClick();
}
