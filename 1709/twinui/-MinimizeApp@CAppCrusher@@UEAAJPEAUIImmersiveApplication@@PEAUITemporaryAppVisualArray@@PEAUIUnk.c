/*
 * XREFs of ?MinimizeApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIUnknown@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z @ 0x180178D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180014BA4 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::MinimizeApp(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        ITemporaryAppVisualArray *pTempVisuals,
        IUnknown *punkAppLayout)
{
  signed int ViewForApplication; // edi
  ApplicationViewOperation *ptr; // rbx
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+40h] [rbp+8h] BYREF

  spView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         *(IUnknown **)&this[-1]._fCloseAnimationInProgress,
                         pImmApp,
                         &spView.ptr_);
  if ( ViewForApplication >= 0 )
  {
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&operation);
    ptr = operation.ptr_;
    ViewForApplication = operation.ptr_ == 0LL ? 0x8007000E : 0;
    if ( operation.ptr_ )
    {
      operation.ptr_->m_arrangeState = ABVS_MINIMIZED;
      ViewForApplication = spView.ptr_->ApplyOperation(spView.ptr_, ptr);
    }
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  return (unsigned int)ViewForApplication;
}
