/*
 * XREFs of ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x180426B8C
 * Callers:
 *     ?IsViewHalfSnappedLeft@CShellSnapComponent@@UEAAHPEAUIApplicationView@@@Z @ 0x180420AA0 (-IsViewHalfSnappedLeft@CShellSnapComponent@@UEAAHPEAUIApplicationView@@@Z.c)
 *     ?IsViewHalfSnappedRight@CShellSnapComponent@@UEAAHPEAUIApplicationView@@@Z @ 0x180420AC0 (-IsViewHalfSnappedRight@CShellSnapComponent@@UEAAHPEAUIApplicationView@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180427948 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z @ 0x180464F4C (-GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIAppli.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180426C4C (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionForView(IApplicationView *pView)
{
  SnapRegion v1; // ebx
  HRESULT v3; // eax
  unsigned int v4; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+20h] [rbp-28h] BYREF
  Geometry::CRect rcWindow; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v1 = None;
  spMonitor.ptr_ = 0LL;
  *(_QWORD *)&rcWindow.left = 0LL;
  *(_QWORD *)&rcWindow.right = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  v3 = pView->GetMonitor(pView, (IImmersiveMonitor **)&spMonitor);
  if ( v3 >= 0 )
  {
    v3 = pView->GetExtendedFramePosition(pView, &rcWindow);
    if ( v3 >= 0 )
    {
      v1 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(&rcWindow, spMonitor.ptr_);
      goto LABEL_7;
    }
    v4 = 253;
  }
  else
  {
    v4 = 252;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, v4, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v3);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return (unsigned int)v1;
}
