/*
 * XREFs of NtfsSdsCompactionWorker @ 0x1C01D17E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C01D1850 (NtfsSendSdsCompactionEvent.c)
 */

__int64 __fastcall NtfsSdsCompactionWorker(__int64 a1)
{
  return NtfsSendSdsCompactionEvent(a1, *(_QWORD *)(a1 + 64));
}
