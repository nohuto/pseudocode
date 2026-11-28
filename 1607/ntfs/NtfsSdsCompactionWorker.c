/*
 * XREFs of NtfsSdsCompactionWorker @ 0x1C01B42E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C01B434C (NtfsSendSdsCompactionEvent.c)
 */

__int64 __fastcall NtfsSdsCompactionWorker(__int64 a1)
{
  return NtfsSendSdsCompactionEvent(a1, *(_QWORD *)(a1 + 64));
}
