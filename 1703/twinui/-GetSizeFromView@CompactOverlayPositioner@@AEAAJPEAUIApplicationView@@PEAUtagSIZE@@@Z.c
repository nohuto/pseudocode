/*
 * XREFs of ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x1802042C4
 * Callers:
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x180204430 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180205410 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x180204190 (-GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetSizeFromView(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        tagSIZE *size)
{
  HRESULT RectFromView; // eax
  unsigned int v5; // ebx
  tagSIZE v7; // [rsp+20h] [rbp-28h]
  Geometry::CRect positionRect; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *size = 0LL;
  positionRect = 0LL;
  RectFromView = CompactOverlayPositioner::GetRectFromView(this, view, &positionRect);
  v5 = RectFromView;
  if ( RectFromView >= 0 )
  {
    v7.cx = positionRect.right - positionRect.left;
    v7.cy = positionRect.bottom - positionRect.top;
    *size = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x364u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      RectFromView);
    return v5;
  }
}
