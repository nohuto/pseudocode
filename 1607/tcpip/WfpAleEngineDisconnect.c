/*
 * XREFs of WfpAleEngineDisconnect @ 0x1C015038C
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C0097A10 (WfpAleBfeStateChangeCallback.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 */

__int64 WfpAleEngineDisconnect()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  v0 = 0LL;
  if ( _InterlockedExchange((volatile __int32 *)&engineData, 0) == 2 )
  {
    v1 = FwpmEngineClose0(engineHandle);
    if ( v1 )
      v0 = WfpReportSysErrorAsNtStatus(v2, (int)"FwpmEngineOpen0", v1);
  }
  engineData = 0LL;
  engineHandle = 0LL;
  if ( v0 )
    WfpReportError(v0, (int)"WfpAleEngineDisconnect");
  return v0;
}
