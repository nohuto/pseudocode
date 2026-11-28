/*
 * XREFs of ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180205410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEAU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@1@Z @ 0x18020244C (--$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEAU2@@OverlayModeTelemetr.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x180202AD0 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x180204190 (-GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x1802042C4 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@Z @ 0x1802052B8 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ResizeView(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        tagSIZE windowSize)
{
  HRESULT SizeFromView; // eax
  unsigned int v7; // esi
  HRESULT RectFromView; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  CompactOverlayPositioner *v12; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+30h] [rbp-40h] BYREF
  tagSIZE targetViewSize; // [rsp+38h] [rbp-38h] BYREF
  tagSIZE currentViewSize; // [rsp+40h] [rbp-30h] BYREF
  IApplicationView *v16[2]; // [rsp+48h] [rbp-28h] BYREF
  tagRECT targetViewArea; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v16[1] = (IApplicationView *)-2LL;
  v16[0] = view;
  targetViewSize = windowSize;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(this, view, &currentViewSize);
  v7 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1EDu,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      SizeFromView);
    return v7;
  }
  if ( currentViewSize.cx != windowSize.cx || currentViewSize.cy != targetViewSize.cy )
  {
    targetViewSize = windowSize;
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    RectFromView = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
    v10 = RectFromView;
    if ( RectFromView < 0 )
    {
      v11 = 500;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        RectFromView);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      return v10;
    }
    RectFromView = CompactOverlayPositioner::ResizeToMonitorConstraints(
                     (CompactOverlayPositioner *)((char *)this - 64),
                     monitor.ptr_,
                     &targetViewSize);
    v10 = RectFromView;
    if ( RectFromView < 0 )
    {
      v11 = 501;
      goto LABEL_13;
    }
    RectFromView = CompactOverlayPositioner::GetRectFromView(v12, view, &targetViewArea);
    v10 = RectFromView;
    if ( RectFromView < 0 )
    {
      v11 = 505;
      goto LABEL_13;
    }
    targetViewArea.bottom = targetViewSize.cy + targetViewArea.top;
    targetViewArea.right = targetViewArea.left + targetViewSize.cx;
    RectFromView = CompactOverlayPositioner::ApplyStyleToView(
                     (CompactOverlayPositioner *)((char *)this - 64),
                     monitor.ptr_,
                     view,
                     (ViewStyleFlags)4,
                     &targetViewArea);
    v10 = RectFromView;
    if ( RectFromView < 0 )
    {
      v11 = 511;
      goto LABEL_13;
    }
    OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE &>(
      v16,
      &currentViewSize,
      &targetViewSize);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
  return 0LL;
}
