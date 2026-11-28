/*
 * XREFs of ??1Resurrection_MovingTileToGraveyard@AppResolverTelemetry@@QEAA@XZ @ 0x180571EFC
 * Callers:
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180574350 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180573E60 (-Destroy@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall AppResolverTelemetry::Resurrection_MovingTileToGraveyard::~Resurrection_MovingTileToGraveyard(
        AppResolverTelemetry::Resurrection_MovingTileToGraveyard *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::Resurrection_MovingTileToGraveyard::`vftable';
  wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
