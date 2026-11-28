/*
 * XREFs of ??1TAR_RankChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x1800D7B08
 * Callers:
 *     ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z @ 0x1800E3780 (-RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_RankChangedForItem::~TAR_RankChangedForItem(
        AppResolverTelemetry::TAR_RankChangedForItem *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_RankChangedForItem::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
