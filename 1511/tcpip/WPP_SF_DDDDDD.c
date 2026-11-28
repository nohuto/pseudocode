/*
 * XREFs of WPP_SF_DDDDDD @ 0x1C0125D6C
 * Callers:
 *     TcpMppNppEvaluationWorkerRoutine @ 0x1C0124F60 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_88fe713d8212ec0534246ffd64192ae6_Traceguids);
}
