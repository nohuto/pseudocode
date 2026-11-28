/*
 * XREFs of ?OnAnimationCompleted@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAAXXZ @ 0x180013860
 * Callers:
 *     ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_64a157c7491276baeb84d23bfd8f55fb_@@V_lambda_206313859f817381264bae84b9bbf37b_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x180013340 (-OnStoryboardStatusChanged@-$CAnimationCallbackHandler@V_lambda_64a157c7491276baeb84d23bfd8f55fb.c)
 *     ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x180013520 (-OnStoryboardStatusChanged@-$CAnimationCallbackHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnAnimationCompleted(
        __int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 32))-- == 1 && *(_DWORD *)(a1 + 36) == 2 )
    return CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::_InvokeCallback(a1);
  return result;
}
