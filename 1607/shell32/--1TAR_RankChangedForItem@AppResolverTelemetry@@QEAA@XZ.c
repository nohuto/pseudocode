/*
 * XREFs of ??1TAR_RankChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x180089098
 * Callers:
 *     ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z @ 0x180037930 (-RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4A6C (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 */

void __fastcall AppResolverTelemetry::TAR_RankChangedForItem::~TAR_RankChangedForItem(
        AppResolverTelemetry::TAR_RankChangedForItem *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_RankChangedForItem::`vftable';
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
