/*
 * XREFs of _lambda_55e0f220ed6030f2589a6e9858a32f89_::_lambda_55e0f220ed6030f2589a6e9858a32f89_ @ 0x180014C48
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ??$CDCompBatchAnimationCallback_CreateInstance@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@YAJV_lambda_55e0f220ed6030f2589a6e9858a32f89_@@PEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x180014D8C (--$CDCompBatchAnimationCallback_CreateInstance@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@YAJ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_55e0f220ed6030f2589a6e9858a32f89_::_lambda_55e0f220ed6030f2589a6e9858a32f89_(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(a1);
  a1[1] = a2[1];
  return a1;
}
