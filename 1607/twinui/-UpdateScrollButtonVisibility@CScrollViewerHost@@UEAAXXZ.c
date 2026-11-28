/*
 * XREFs of ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x180140DE0
 * Callers:
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x180142A10 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 * Callees:
 *     ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x180140F50 (-_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x180141E00 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x18042F7EC (-_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 */

void __fastcall CScrollViewerHost::UpdateScrollButtonVisibility(CScrollViewerHost *this)
{
  CScrollViewer *v2; // rcx
  __int64 (*v3)(void); // rax
  char CanScroll; // al
  CScrollViewerHost *v5; // rcx

  v2 = (CScrollViewer *)*((_QWORD *)this + 30);
  v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 64LL);
  if ( (char *)v3 == (char *)CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(v2);
  else
    CanScroll = v3();
  v5 = (CScrollViewerHost *)((char *)this - 200);
  if ( CanScroll )
  {
    CScrollViewerHost::_LayoutWithScrollButtons(v5);
    (*(void (__fastcall **)(CScrollViewerHost *))(*(_QWORD *)this + 40LL))(this);
  }
  else
  {
    CScrollViewerHost::_LayoutWithoutScrollButtons(v5);
  }
}
