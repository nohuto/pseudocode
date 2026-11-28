/*
 * XREFs of WPP_SF_DDDDDD @ 0x1C012C6A8
 * Callers:
 *     TcpMppNppEvaluationWorkerRoutine @ 0x1C012B8A0 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_86415e6c218d38b5e5fb56743d8b3ee7_Traceguids);
}
