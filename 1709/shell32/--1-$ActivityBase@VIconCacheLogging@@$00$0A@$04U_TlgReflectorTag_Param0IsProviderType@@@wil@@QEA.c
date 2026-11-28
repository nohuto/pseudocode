/*
 * XREFs of ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009F1AC
 * Callers:
 *     IconCacheRestore @ 0x180075ED0 (IconCacheRestore.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18007DA30 (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     IconCacheSave @ 0x180083D70 (IconCacheSave.c)
 *     IconCacheHandleAssociationChanged @ 0x180088320 (IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180081FE8 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180084B48 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 */

void __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 304));
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
