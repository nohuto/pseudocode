/*
 * XREFs of WPP_SF_qDDDD @ 0x1C0133888
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C0133144 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_fc36ca24ba653c62400b582bc27fda0a_Traceguids);
}
