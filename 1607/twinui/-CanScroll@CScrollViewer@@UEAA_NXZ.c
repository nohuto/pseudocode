/*
 * XREFs of ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x180141E00
 * Callers:
 *     ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x180140B50 (-v_LayoutChildren@CScrollViewerHost@@MEAAXXZ.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x180140DE0 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x180142A10 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x180142B50 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CScrollViewer::CanScroll(CScrollViewer *this)
{
  CSwitchItemGrid *v1; // rcx
  bool (__fastcall *v2)(CSwitchItemGrid *__hidden); // rax

  v1 = (CSwitchItemGrid *)*((_QWORD *)this + 5);
  v2 = *(bool (__fastcall **)(CSwitchItemGrid *__hidden))(*(_QWORD *)v1 + 24LL);
  if ( v2 == CSwitchItemGrid::CanScroll )
    return CSwitchItemGrid::CanScroll(v1);
  if ( v2 == CVirtualDesktopContainerElement::CanScroll )
    return CVirtualDesktopContainerElement::CanScroll(v1);
  return ((__int64 (*)(void))v2)();
}
