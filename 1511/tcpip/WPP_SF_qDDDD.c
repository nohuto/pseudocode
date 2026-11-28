/*
 * XREFs of WPP_SF_qDDDD @ 0x1C012D87C
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00B5240 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8721623aeefaca9f1a495821722d5a5f_Traceguids);
}
