/*
 * XREFs of _lambda_f07b073e10535e10007a5aaae1891d57_::_lambda_f07b073e10535e10007a5aaae1891d57_ @ 0x1803DCA74
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbnailHelpers@@YAJV_lambda_f07b073e10535e10007a5aaae1891d57_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803DC864 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbna.c)
 *     ??$Make@V?$CAnimationCallbackHandler@V_lambda_5464665cf186818e8ef685f1f658efac_@@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbnailHelpers@@AEAV_lambda_5464665cf186818e8ef685f1f658efac_@@AEAV_lambda_f07b073e10535e10007a5aaae1891d57_@@AEAPEAUIDCompBatchAnimationCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAnimationCallbackHandler@V_lambda_5464665cf186818e8ef685f1f658efac_@@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbnailHelpers@@@12@AEAV_lambda_5464665cf186818e8ef685f1f658efac_@@AEAV_lambda_f07b073e10535e10007a5aaae1891d57_@@AEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x1803DC90C (--$Make@V-$CAnimationCallbackHandler@V_lambda_5464665cf186818e8ef685f1f658efac_@@V_lambda_f07b07.c)
 *     ?Destroy@GhostDivider@@UEAAXXZ @ 0x1803DCC00 (-Destroy@GhostDivider@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804257FC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

__int64 *__fastcall lambda_f07b073e10535e10007a5aaae1891d57_::_lambda_f07b073e10535e10007a5aaae1891d57_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v2; // r10
  __int64 v3; // rcx

  v2 = a1;
  v3 = *a2;
  *v2 = *a2;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v3);
  return v2;
}
