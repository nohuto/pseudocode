/*
 * XREFs of ??1TAR_ReconcileAppResolverWithTileDataLayer@AppResolverTelemetry@@QEAA@XZ @ 0x180154854
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015636C (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_ReconcileAppResolverWithTileDataLayer::~TAR_ReconcileAppResolverWithTileDataLayer(
        AppResolverTelemetry::TAR_ReconcileAppResolverWithTileDataLayer *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_ReconcileAppResolverWithTileDataLayer::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
