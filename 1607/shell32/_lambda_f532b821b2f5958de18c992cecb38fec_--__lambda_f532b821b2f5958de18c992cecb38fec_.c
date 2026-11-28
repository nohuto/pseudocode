/*
 * XREFs of _lambda_f532b821b2f5958de18c992cecb38fec_::__lambda_f532b821b2f5958de18c992cecb38fec_ @ 0x180571E38
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_f532b821b2f5958de18c992cecb38fec_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1805738C0 (--_G-$CTaskWrapper@V_lambda_f532b821b2f5958de18c992cecb38fec_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x180574E88 (-OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ.c)
 * Callees:
 *     ??1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ @ 0x180571FAC (--1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_f532b821b2f5958de18c992cecb38fec_::__lambda_f532b821b2f5958de18c992cecb38fec_(__int64 a1)
{
  AppResolverTelemetry::TAR_OnServiceFailureOccured::~TAR_OnServiceFailureOccured((AppResolverTelemetry::TAR_OnServiceFailureOccured *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 8));
}
