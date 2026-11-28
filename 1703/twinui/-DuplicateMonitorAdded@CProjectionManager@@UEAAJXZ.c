/*
 * XREFs of ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x1803C39A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceDbgMsg@AEAY0CK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0CK@$$CBG@Z @ 0x1803C0690 (--$TraceDbgMsg@AEAY0CK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0CK@$$CBG@Z.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x1803C7F14 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

__int64 __fastcall CProjectionManager::DuplicateMonitorAdded(CProjectionManager *this)
{
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[42]>((const unsigned __int16 (*)[42])this);
  CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)((char *)this - 104));
  return 0LL;
}
