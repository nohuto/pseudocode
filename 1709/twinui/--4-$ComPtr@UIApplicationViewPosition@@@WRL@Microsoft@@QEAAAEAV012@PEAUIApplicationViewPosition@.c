/*
 * XREFs of ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180025CAC
 * Callers:
 *     ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x180041EC0 (-_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSi.c)
 *     ?SetPosition@ApplicationViewOperation@@UEAAJPEAUIApplicationViewPosition@@@Z @ 0x18015CC80 (-SetPosition@ApplicationViewOperation@@UEAAJPEAUIApplicationViewPosition@@@Z.c)
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z @ 0x180264C44 (-PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z.c)
 *     ?SetAnchorViewPosition@CProjectionContext@@UEAAXPEAUIApplicationViewPosition@@@Z @ 0x18038F090 (-SetAnchorViewPosition@CProjectionContext@@UEAAXPEAUIApplicationViewPosition@@@Z.c)
 *     ?_RepositionAppViewsOnWorkAreaChange@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803E2E0C (-_RepositionAppViewsOnWorkAreaChange@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1803E3090 (-_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     _lambda_dfebf297673207f513ad1d27a8f830a3_::operator() @ 0x1803E3AB0 (_lambda_dfebf297673207f513ad1d27a8f830a3_--operator().c)
 *     ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z @ 0x1803E4050 (-DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IApplicationViewPosition> *__fastcall Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(
        Microsoft::WRL::ComPtr<IApplicationViewPosition> *this,
        IApplicationViewPosition *other)
{
  Microsoft::WRL::ComPtr<IApplicationViewPosition> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this->ptr_ != other )
  {
    if ( other )
      other->AddRef(other);
    v5.ptr_ = this->ptr_;
    this->ptr_ = other;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v5);
  }
  return this;
}
