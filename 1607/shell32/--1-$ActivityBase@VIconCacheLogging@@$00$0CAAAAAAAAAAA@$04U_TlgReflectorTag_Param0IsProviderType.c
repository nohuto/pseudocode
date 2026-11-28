/*
 * XREFs of ??1?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800C5450
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180010AD0 (IconCacheHandleAssociationChanged.c)
 *     IconCacheRestore @ 0x18002A688 (IconCacheRestore.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x180087888 (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     IconCacheSave @ 0x18008A0E8 (IconCacheSave.c)
 * Callees:
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18007E568 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18008D510 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0I_ea_18008D510.c)
 */

void __fastcall wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 304));
  wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
