/*
 * XREFs of ResumeIdleTimer @ 0x1C00083D8
 * Callers:
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     PdoStartTimeoutDpc @ 0x1C0008350 (PdoStartTimeoutDpc.c)
 *     PdoRemoveDevice @ 0x1C0029B48 (PdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0004390 (WPP_RECORDER_SF_q.c)
 *     AreAllFunctionsIdle @ 0x1C0008410 (AreAllFunctionsIdle.c)
 *     AllocateWorkerIfNeeded @ 0x1C00114FC (AllocateWorkerIfNeeded.c)
 */

__int64 __fastcall ResumeIdleTimer(__int64 a1)
{
  int v3; // edx
  int WorkerIfNeeded; // edi

  if ( *(_BYTE *)(a1 + 1384) == 1 )
    return 3221225473LL;
  if ( !(unsigned __int8)AreAllFunctionsIdle() )
    return 0LL;
  WorkerIfNeeded = AllocateWorkerIfNeeded(a1, ResumeIdleTimerWorker);
  if ( WorkerIfNeeded < 0 )
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1376),
      v3,
      7,
      64,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  return (unsigned int)WorkerIfNeeded;
}
