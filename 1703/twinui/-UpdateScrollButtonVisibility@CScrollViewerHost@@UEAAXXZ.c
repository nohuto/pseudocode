/*
 * XREFs of ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x1800D6010
 * Callers:
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x1800DBEA0 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 * Callees:
 *     ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x1800D613C (-_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x1800DB630 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x18032B5B8 (-_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 */

void __fastcall CScrollViewerHost::UpdateScrollButtonVisibility(CScrollViewerHost *this)
{
  CScrollViewer *v2; // rcx
  __int64 (*AddChild)(void); // rax
  char CanScroll; // al
  CScrollViewerHost *v5; // rcx

  v2 = *(CScrollViewer **)&this->_metrics.margins.cxRightWidth;
  AddChild = (__int64 (*)(void))v2->AddChild;
  if ( (char *)AddChild == (char *)CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(v2);
  else
    CanScroll = AddChild();
  v5 = (CScrollViewerHost *)((char *)this - 200);
  if ( CanScroll )
  {
    CScrollViewerHost::_LayoutWithScrollButtons(v5);
    ((void (__fastcall *)(CScrollViewerHost *))this->GetThumbnailForChildren)(this);
  }
  else
  {
    CScrollViewerHost::_LayoutWithoutScrollButtons(v5);
  }
}
