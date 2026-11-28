/*
 * XREFs of ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x18038E310
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceDbgMsg@AEAY0CK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0CK@$$CBG@Z @ 0x18038AF60 (--$TraceDbgMsg@AEAY0CK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0CK@$$CBG@Z.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x180392940 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

__int64 __fastcall CProjectionManager::DuplicateMonitorAdded(CProjectionManager *this)
{
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[42]>((const unsigned __int16 (*)[42])this);
  CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)((char *)this - 144));
  return 0LL;
}
