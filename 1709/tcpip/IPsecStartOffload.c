/*
 * XREFs of IPsecStartOffload @ 0x1C018AF40
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C0228AA8 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0238624 (IPSecAllocateAndQueueWorkItem.c)
 */

__int64 __fastcall IPsecStartOffload(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  char *v8; // rbx
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a2;
  v12 = a1;
  IPSecRefOffloadParams(18LL);
  IPSecRefOffloadParams(18LL);
  v7 = WfpPoolAllocNonPaged(0x28uLL, 0x436F7449u, &v14);
  if ( v7 )
    goto LABEL_6;
  v8 = (char *)v14;
  memset(v14, 0, 0x28uLL);
  *((_QWORD *)v8 + 1) = a2;
  *(_QWORD *)v8 = a1;
  v9 = *(_DWORD *)(a3 + 112);
  *((_DWORD *)v8 + 4) = v9;
  if ( v9 == 4 )
    *((_DWORD *)v8 + 5) = *(_DWORD *)(a3 + 116);
  else
    *(_OWORD *)(v8 + 24) = *(_OWORD *)(a3 + 116);
  result = IPSecAllocateAndQueueWorkItem(IPsecStartOffloadWorker, v8);
  v7 = result;
  if ( result )
  {
LABEL_6:
    IPSecDeRefSa(v6, &v12);
    IPSecDeRefSa(v11, &v13);
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPsecStartOffload");
    return v7;
  }
  return result;
}
