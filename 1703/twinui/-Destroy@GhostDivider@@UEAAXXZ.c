/*
 * XREFs of ?Destroy@GhostDivider@@UEAAXXZ @ 0x1802D6A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD840 (-InternalRelease@-$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57___ @ 0x1802D6764 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18042A4D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationWithProgressCompletedHandler@PEAVDeplo.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

void __fastcall GhostDivider::Destroy(GhostDivider *this)
{
  HRESULT v2; // edi
  GhostDivider *v3; // rdx
  HRESULT AnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57; // eax
  __int64 v5; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> handler; // [rsp+50h] [rbp+8h] BYREF
  GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57> postHandler; // [rsp+58h] [rbp+10h] BYREF
  GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57> ghostDividerHidden; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<GhostDivider> refThis; // [rsp+68h] [rbp+20h] BYREF

  v2 = -2147467259;
  if ( !this->m_thumbnail.ptr_ )
    goto LABEL_6;
  refThis.ptr_ = this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
  ghostDividerHidden.refThis.ptr_ = this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
  handler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
  postHandler.refThis.ptr_ = this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
  AnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57___(
                                                                (GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57>)&postHandler,
                                                                v3,
                                                                &handler.ptr_);
  v2 = AnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57;
  if ( AnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57 >= 0 )
    v2 = ((__int64 (__fastcall *)(IDCompThumbnail *, __int64, __int64, IUIAnimationStoryboardEventHandler2 *))this->m_thumbnail.ptr_->SetOpacity)(
           this->m_thumbnail.ptr_,
           v5,
           3LL,
           handler.ptr_);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x9Cu,
      "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      AnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
  Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy> *)&ghostDividerHidden);
  Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy> *)&refThis);
  if ( v2 < 0 )
  {
LABEL_6:
    wil::details::in1diag3::_Log_Hr(retaddr, 0xA2u, "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v2);
    DestroyWindow(this->_hwnd);
  }
}
