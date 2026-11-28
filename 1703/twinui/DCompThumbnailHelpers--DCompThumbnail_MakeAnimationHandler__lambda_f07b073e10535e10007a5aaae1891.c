/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57___ @ 0x1802D6764
 * Callers:
 *     ?Destroy@GhostDivider@@UEAAXXZ @ 0x1802D6A50 (-Destroy@GhostDivider@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD840 (-InternalRelease@-$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57___ @ 0x1802D66CC (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_5464665cf186818e8ef685f1f658e.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57___(
        GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57> postHandler,
        GhostDivider *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a3)
{
  GhostDivider *v4; // rcx
  DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_5464665cf186818e8ef685f1f658efac> v5; // r11
  IUIAnimationStoryboardEventHandler2 **v6; // r10
  unsigned int AnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57; // ebx
  GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57> v9; // [rsp+38h] [rbp+10h] BYREF

  v9.refThis.ptr_ = ppHandler;
  *a3 = 0LL;
  v4 = (GhostDivider *)postHandler.refThis.ptr_->__vftable;
  v5 = 0;
  v9.refThis.ptr_ = v4;
  v6 = a3;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v4);
  AnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57___(v5, (GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57>)&v9, (IDCompBatchAnimationCallback *)a3, v6);
  Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy> *)postHandler.refThis.ptr_);
  return AnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57;
}
