/*
 * XREFs of ??1TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x1801130C4
 * Callers:
 *     ?JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x1800E3640 (-JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_JumplistChangedForItem::~TAR_JumplistChangedForItem(
        AppResolverTelemetry::TAR_JumplistChangedForItem *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_JumplistChangedForItem::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
