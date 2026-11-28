/*
 * XREFs of ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x1800D1C60
 * Callers:
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x1800D2230 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x1800D2360 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 *     ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x1800D6D30 (-v_LayoutChildren@CScrollViewerHost@@MEAAXXZ.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x1800D7360 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CScrollViewer::CanScroll(CScrollViewer *this)
{
  CSwitchItemGrid *celemCapacity; // rcx
  __int64 (*GetParent)(void); // rax

  celemCapacity = (CSwitchItemGrid *)this->_rgChildElements._celemCapacity;
  GetParent = (__int64 (*)(void))celemCapacity->GetParent;
  if ( (char *)GetParent == (char *)CSwitchItemGrid::CanScroll )
    return CSwitchItemGrid::CanScroll(celemCapacity);
  else
    return GetParent();
}
