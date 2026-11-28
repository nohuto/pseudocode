/*
 * XREFs of ??1TAR_ConsistencyCheck@AppResolverTelemetry@@QEAA@XZ @ 0x1805AA154
 * Callers:
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x1801568D4 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_ConsistencyCheck::~TAR_ConsistencyCheck(
        AppResolverTelemetry::TAR_ConsistencyCheck *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_ConsistencyCheck::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
