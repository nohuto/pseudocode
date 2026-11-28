/*
 * XREFs of ??1Resurrection_ResurrectTile@AppResolverTelemetry@@QEAA@XZ @ 0x180571F28
 * Callers:
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805764FC (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180573E60 (-Destroy@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall AppResolverTelemetry::Resurrection_ResurrectTile::~Resurrection_ResurrectTile(
        AppResolverTelemetry::Resurrection_ResurrectTile *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::Resurrection_ResurrectTile::`vftable';
  wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
