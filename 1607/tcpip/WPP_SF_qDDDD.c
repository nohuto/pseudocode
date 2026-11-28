/*
 * XREFs of WPP_SF_qDDDD @ 0x1C0135BF0
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00BB0C0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids);
}
