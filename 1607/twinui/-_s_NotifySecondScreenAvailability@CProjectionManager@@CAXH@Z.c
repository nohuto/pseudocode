/*
 * XREFs of ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x18016672C
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180164620 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x1804AE7A0 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 */

void __fastcall CProjectionManager::_s_NotifySecondScreenAvailability(unsigned int a1)
{
  wil::TraceLoggingProvider *v1; // rax
  ProjectionManagerTelemetry *v2; // rax
  unsigned int Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = a1;
  v1 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v1) )
  {
    v2 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v2,
      L"CProjectionManager::_s_NotifySecondScreenAvailability - sending WNF notification with value: %d",
      Buffer);
  }
  RtlPublishWnfStateData(WNF_IMSN_PROJECTIONDISPLAYAVAILABLE, 0LL, &Buffer, 4u, 0LL);
}
