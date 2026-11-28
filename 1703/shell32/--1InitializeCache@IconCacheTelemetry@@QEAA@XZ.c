/*
 * XREFs of ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18009ACF8
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180036B0C (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180037FC0 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 */

void __fastcall IconCacheTelemetry::InitializeCache::~InitializeCache(IconCacheTelemetry::InitializeCache *this)
{
  *(_QWORD *)this = &IconCacheTelemetry::InitializeCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
