/*
 * XREFs of ??1?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800B9F14
 * Callers:
 *     _lambda_ec4864da2fa9922434e0c5d10385aa2c_::operator() @ 0x1800B8710 (_lambda_ec4864da2fa9922434e0c5d10385aa2c_--operator().c)
 *     ??1DataModelLoad@BannerTelemetry@@QEAA@XZ @ 0x1800BA1F4 (--1DataModelLoad@BannerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18008CCEC (-reset@-$shared_object@V-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800B9CC4 (--1-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VBanne.c)
 */

void __fastcall wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 304));
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
