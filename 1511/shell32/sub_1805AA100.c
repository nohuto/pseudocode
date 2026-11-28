/*
 * XREFs of sub_1805AA100 @ 0x1805AA100
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_4142bb06238e181a9d25c7e99458902a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1805AC230 (--_E-$CTaskWrapper@V_lambda_4142bb06238e181a9d25c7e99458902a_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x1805AD0F4 (-OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ.c)
 * Callees:
 *     ??1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ @ 0x1805AA180 (--1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall sub_1805AA100(__int64 a1)
{
  AppResolverTelemetry::TAR_OnServiceFailureOccured::~TAR_OnServiceFailureOccured((AppResolverTelemetry::TAR_OnServiceFailureOccured *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 8));
}
