/*
 * XREFs of _lambda_07ac66bd377c69e90a45571538176664_::__lambda_07ac66bd377c69e90a45571538176664_ @ 0x1802CABC8
 * Callers:
 *     ??_E?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_07ac66bd377c69e90a45571538176664_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CC9D0 (--_E-$COperationLambda0@V-$CCallAsyncStagedLambda@V_lambda_07ac66bd377c69e90a45571538176664_@@@I.c)
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1802D2098 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$2 @ 0x1802D21DB (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D1BA4 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_07ac66bd377c69e90a45571538176664_::__lambda_07ac66bd377c69e90a45571538176664_(
        Windows::Internal::AsyncWindowOperation *this)
{
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease((char *)this + 40);
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(this);
}
