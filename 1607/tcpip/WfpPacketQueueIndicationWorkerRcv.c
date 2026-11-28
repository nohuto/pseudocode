/*
 * XREFs of WfpPacketQueueIndicationWorkerRcv @ 0x1C013EDC4
 * Callers:
 *     WfpPacketQueueIndicationWorker @ 0x1C013ECF0 (WfpPacketQueueIndicationWorker.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     WfpAssociatePacketQueueContextToNbl @ 0x1C013E810 (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpFirePacketQueueDiagEvent @ 0x1C013EB20 (WfpFirePacketQueueDiagEvent.c)
 */

int __fastcall WfpPacketQueueIndicationWorkerRcv(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  HANDLE v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = a2;
  v3 = WfpAssociatePacketQueueContextToNbl(a2);
  if ( v3 )
    goto LABEL_8;
  v4 = qword_1C01CD298;
  if ( *(_WORD *)(a2 + 24) == 2 )
    v4 = injectionHandle;
  LODWORD(v5) = FwpsInjectNetworkReceiveAsync0(
                  v4,
                  0LL,
                  0,
                  DEFAULT_COMPARTMENT_ID,
                  *(_DWORD *)(a2 + 28),
                  *(_DWORD *)(a2 + 32),
                  *(NET_BUFFER_LIST **)(a2 + 16),
                  WfpQueueInjectionComplete,
                  (HANDLE)a2);
  if ( (_DWORD)v5 )
  {
    v5 = WfpReportSysErrorAsNtStatus(v6, (int)"FwpsInjectNetworkReceiveAsync0", v5);
    v3 = v5;
  }
  else
  {
    ++dword_1C01CD2F0;
  }
  if ( v3 )
  {
LABEL_8:
    WfpFirePacketQueueDiagEvent(1LL, *(_WORD *)(a2 + 24), *(_QWORD *)(a2 + 16), v3);
    FwpsFreeCloneNetBufferList0(*(NET_BUFFER_LIST **)(a2 + 16), 0);
    LODWORD(v5) = WfpNamedPoolFree(0x71707746u, (PVOID *)&v8);
    ++dword_1C01CD2FC;
  }
  return v5;
}
