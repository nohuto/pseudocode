/*
 * XREFs of ?MinimizeApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIUnknown@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z @ 0x1801A03E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x1800426F8 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CA70 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800B0E04 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::MinimizeApp(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        ITemporaryAppVisualArray *pTempVisuals,
        IUnknown *punkAppLayout)
{
  int ViewForApplication; // edi
  ApplicationViewOperation *ptr; // rbx
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+40h] [rbp+8h] BYREF

  spView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         this[-1]._info.spTempVisuals.ptr_,
                         pImmApp,
                         &spView.ptr_);
  if ( ViewForApplication >= 0 )
  {
    Microsoft::WRL::Details::Make<ApplicationViewOperation>(&operation);
    ptr = operation.ptr_;
    if ( operation.ptr_ )
    {
      operation.ptr_->m_arrangeState = ABVS_MINIMIZED;
      ViewForApplication = spView.ptr_->ApplyOperation(spView.ptr_, ptr);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    }
    else
    {
      ViewForApplication = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  return (unsigned int)ViewForApplication;
}
