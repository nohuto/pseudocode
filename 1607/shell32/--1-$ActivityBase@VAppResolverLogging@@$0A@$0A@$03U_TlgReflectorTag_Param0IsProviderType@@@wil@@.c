/*
 * XREFs of ??1?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180571E60
 * Callers:
 *     ??1Resurrection_MovingTileToGraveyard@AppResolverTelemetry@@QEAA@XZ @ 0x180571EFC (--1Resurrection_MovingTileToGraveyard@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1Resurrection_ResurrectTile@AppResolverTelemetry@@QEAA@XZ @ 0x180571F28 (--1Resurrection_ResurrectTile@AppResolverTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180571E9C (--1-$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A_ea_180571E9C.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1805784B0 (-reset@-$shared_object@V-$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param_ea_1805784B0.c)
 */

void __fastcall wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
