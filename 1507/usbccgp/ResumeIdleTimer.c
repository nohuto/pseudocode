/*
 * XREFs of ResumeIdleTimer @ 0x1C00083B8
 * Callers:
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     PdoStartTimeoutDpc @ 0x1C0008330 (PdoStartTimeoutDpc.c)
 *     PdoRemoveDevice @ 0x1C0024924 (PdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     AreAllFunctionsIdle @ 0x1C00083F0 (AreAllFunctionsIdle.c)
 *     AllocateWorkerIfNeeded @ 0x1C000FDA4 (AllocateWorkerIfNeeded.c)
 */

__int64 __fastcall ResumeIdleTimer(__int64 a1)
{
  int v3; // edx
  int WorkerIfNeeded; // edi

  if ( *(_BYTE *)(a1 + 1376) == 1 )
    return 3221225473LL;
  if ( !(unsigned __int8)AreAllFunctionsIdle() )
    return 0LL;
  WorkerIfNeeded = AllocateWorkerIfNeeded(a1, ResumeIdleTimerWorker);
  if ( WorkerIfNeeded < 0 )
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      v3,
      7,
      64,
      (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  return (unsigned int)WorkerIfNeeded;
}
