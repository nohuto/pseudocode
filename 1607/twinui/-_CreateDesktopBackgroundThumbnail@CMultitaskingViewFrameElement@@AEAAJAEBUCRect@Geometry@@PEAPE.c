/*
 * XREFs of ?_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPEAUIDCompThumbnail@@@Z @ 0x180015270
 * Callers:
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x18013F4F8 (-_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x18013FB70 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 * Callees:
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1800165A4 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::_CreateDesktopBackgroundThumbnail(
        CMultitaskingViewFrameElement *this,
        const struct Geometry::CRect *a2,
        const struct tagSIZE *a3)
{
  __int128 v3; // xmm0
  struct ISwitchThumbnailFactory *v5; // rdx
  int DesktopBackgroundThumbnail; // eax
  unsigned int v7; // ebx
  int v10; // [rsp+20h] [rbp-18h]
  struct IDCompThumbnail **v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *(_OWORD *)a2;
  v5 = (struct ISwitchThumbnailFactory *)*((_QWORD *)this + 60);
  *(_OWORD *)((char *)this + 536) = v3;
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 *((DCompThumbnailHelpers **)this + 59),
                                 v5,
                                 a2,
                                 0LL,
                                 a3,
                                 v11);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34D,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)DesktopBackgroundThumbnail,
      v10);
  return v7;
}
