/*
 * XREFs of IPSecUpcallNotifyClearTextResponse @ 0x1C02120EC
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FC134 (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0157810 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C015786C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0210120 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C0211CE8 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0211D4C (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifyClearTextResponse(_OWORD *a1)
{
  _OWORD *v1; // rdi
  int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  _OWORD *v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v9 = 0LL;
  v3 = 0;
  if ( !IPSecCanProcessUpcallAndRef() )
  {
    v5 = WfpReportAppErrorAsNtStatus(v4, (int)"IPSecUpcallNotifyClearTextResponse", -1073741696);
    goto LABEL_5;
  }
  v3 = 1;
  v6 = WfpAllocFromNPagedLookasideList(&Lookaside, &v9);
  v1 = v9;
  v7 = v6;
  if ( !v6 )
  {
    *v9 = *a1;
    v1[1] = a1[1];
    v1[2] = a1[2];
    v1[3] = a1[3];
    v5 = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifyClearTextResponse, (__int64)v1);
LABEL_5:
    v7 = v5;
    if ( !v5 )
      return v7;
  }
  if ( v1 )
    WfpFreeToNPagedLookAsideList(&Lookaside, (PVOID *)&v9);
  if ( v7 )
  {
    if ( v3 )
      IPSecDerefOutstandingUpcall();
    WfpReportErrorIPSec(v7, (int)"IPSecUpcallNotifyClearTextResponse");
  }
  return v7;
}
