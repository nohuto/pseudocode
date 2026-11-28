/*
 * XREFs of ??1TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x180036448
 * Callers:
 *     ?JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x180037A80 (-JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4A6C (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 */

void __fastcall AppResolverTelemetry::TAR_JumplistChangedForItem::~TAR_JumplistChangedForItem(
        AppResolverTelemetry::TAR_JumplistChangedForItem *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_JumplistChangedForItem::`vftable';
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
