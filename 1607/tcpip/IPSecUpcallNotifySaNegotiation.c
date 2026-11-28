/*
 * XREFs of IPSecUpcallNotifySaNegotiation @ 0x1C021224C
 * Callers:
 *     IPSecInitiatorNegotiateSa @ 0x1C020E75C (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C015786C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecCreateNegotiationContext @ 0x1C020E6EC (IPSecCreateNegotiationContext.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0210120 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C0211CE8 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0211D4C (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifySaNegotiation(volatile signed __int32 *a1, __int64 a2, int a3, _OWORD *a4)
{
  volatile signed __int32 **v4; // rbx
  int v8; // ebp
  int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdi
  volatile signed __int32 **v15; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0LL;
  v15 = 0LL;
  v8 = 0;
  v9 = 0;
  if ( IPSecCanProcessUpcallAndRef() )
  {
    v8 = 1;
    v9 = 1;
    v12 = IPSecCreateNegotiationContext(&v15);
    v4 = v15;
    v13 = v12;
    if ( v12 )
      goto LABEL_10;
    *v15 = a1;
    *((_DWORD *)v4 + 2) = a3;
    if ( a4 )
    {
      *((_OWORD *)v4 + 1) = *a4;
      *((_OWORD *)v4 + 2) = a4[1];
      *((_OWORD *)v4 + 3) = a4[2];
      *((_OWORD *)v4 + 4) = a4[3];
    }
    IPSecRefOffloadParams(5LL, a1);
    v11 = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifySaNegotiation, (__int64)v4);
  }
  else
  {
    v11 = WfpReportAppErrorAsNtStatus(v10, (int)"IPSecUpcallNotifySaNegotiation", -1073741696);
  }
  v13 = v11;
  if ( !v11 )
    return v13;
  if ( v8 )
    IPSecDeRefSa(5LL, v4);
LABEL_10:
  if ( v4 )
    WfpFreeToNPagedLookAsideList(&stru_1C01D0BC0, (PVOID *)&v15);
  if ( v13 )
  {
    if ( v9 )
      IPSecDerefOutstandingUpcall();
    WfpReportErrorIPSec(v13, (int)"IPSecUpcallNotifySaNegotiation");
  }
  return v13;
}
