/*
 * XREFs of ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x180140B50
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009FFD0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x180140F50 (-_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x180141E00 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?ResetScroll@CScrollViewer@@UEAAXXZ @ 0x180142C10 (-ResetScroll@CScrollViewer@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x18042F7EC (-_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 */

void __fastcall CScrollViewerHost::v_LayoutChildren(CScrollViewerHost *this)
{
  __int64 v2; // rcx
  int v3; // edx
  __int64 (__fastcall *v4)(__int64, int *, int, __int64); // rax
  CScrollViewer *v5; // rcx
  __int64 (*v6)(void); // rax
  char CanScroll; // al
  CScrollViewer *v8; // rcx
  void (*v9)(void); // rax
  int v10[4]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 10);
  v3 = *((_DWORD *)this + 13);
  v10[0] = *((_DWORD *)this + 12);
  v10[2] = v10[0] + 1;
  v10[1] = v3;
  v10[3] = v3 + 1;
  v4 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v2 + 24LL);
  if ( v4 == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v2, v10, 0, 0LL);
  else
    v4(v2, v10, 0, 0LL);
  CScrollViewerHost::_LayoutWithoutScrollButtons(this);
  v5 = (CScrollViewer *)*((_QWORD *)this + 55);
  v6 = *(__int64 (**)(void))(*(_QWORD *)v5 + 64LL);
  if ( (char *)v6 == (char *)CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(v5);
  else
    CanScroll = v6();
  if ( CanScroll )
    CScrollViewerHost::_LayoutWithScrollButtons(this);
  v8 = (CScrollViewer *)*((_QWORD *)this + 55);
  v9 = *(void (**)(void))(*(_QWORD *)v8 + 72LL);
  if ( (char *)v9 == (char *)CScrollViewer::ResetScroll )
    CScrollViewer::ResetScroll(v8);
  else
    v9();
}
