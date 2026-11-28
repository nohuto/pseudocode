/*
 * XREFs of ??1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ @ 0x1805AA180
 * Callers:
 *     sub_1805AA100 @ 0x1805AA100 (sub_1805AA100.c)
 *     sub_1805AA970 @ 0x1805AA970 (sub_1805AA970.c)
 *     ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x1805AD0F4 (-OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_OnServiceFailureOccured::~TAR_OnServiceFailureOccured(
        AppResolverTelemetry::TAR_OnServiceFailureOccured *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_OnServiceFailureOccured::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
