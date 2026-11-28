/*
 * XREFs of IPSecUpcallNotifySaExpiration @ 0x1C02121CC
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C02074B4 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C0207550 (IPSecDriverInitiateExpireInboundSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0210120 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C0211CE8 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0211D4C (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifySaExpiration(volatile signed __int32 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  if ( IPSecCanProcessUpcallAndRef() )
  {
    IPSecRefOffloadParams(6LL, a1);
    result = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifySaExpiration, (__int64)a1);
    v3 = result;
    if ( !result )
      return result;
    IPSecDeRefSa(v5, &v6);
    IPSecDerefOutstandingUpcall();
  }
  else
  {
    v3 = WfpReportAppErrorAsNtStatus(v2, (int)"IPSecUpcallNotifySaExpiration", -1073741696);
  }
  if ( v3 )
    WfpReportErrorIPSec(v3, (int)"IPSecUpcallNotifySaExpiration");
  return v3;
}
