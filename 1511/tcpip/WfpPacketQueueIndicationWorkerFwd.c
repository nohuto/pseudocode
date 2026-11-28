/*
 * XREFs of WfpPacketQueueIndicationWorkerFwd @ 0x1C0136A70
 * Callers:
 *     WfpPacketQueueIndicationWorker @ 0x1C0136A60 (WfpPacketQueueIndicationWorker.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpFirePacketQueueDiagEvent @ 0x1C013688C (WfpFirePacketQueueDiagEvent.c)
 */

int __fastcall WfpPacketQueueIndicationWorkerFwd(void *a1, __int64 a2)
{
  HANDLE v2; // rcx
  __int64 v3; // rdi
  IF_INDEX interfaceIndex; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  IF_INDEX subInterfaceIndex; // [rsp+28h] [rbp-30h]
  NET_BUFFER_LIST *v10; // [rsp+30h] [rbp-28h]
  PVOID v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = a1;
  v2 = qword_1C01BC038;
  v3 = 0LL;
  if ( *(_WORD *)(a2 + 24) == 2 )
    v2 = qword_1C01BC028;
  v10 = *(NET_BUFFER_LIST **)(a2 + 16);
  subInterfaceIndex = *(_DWORD *)(a2 + 32);
  interfaceIndex = *(_DWORD *)(a2 + 28);
  v11 = (PVOID)a2;
  LODWORD(v6) = FwpsInjectNetworkReceiveAsync0(
                  v2,
                  0LL,
                  0,
                  DEFAULT_COMPARTMENT_ID,
                  interfaceIndex,
                  subInterfaceIndex,
                  v10,
                  WfpQueueInjectionComplete,
                  (HANDLE)a2);
  if ( (_DWORD)v6 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v7, (int)"FwpsInjectNetworkReceiveAsync0", v6);
    v3 = v6;
  }
  else
  {
    ++dword_1C01BC070;
  }
  if ( v3 )
  {
    WfpFirePacketQueueDiagEvent(0LL, *(_WORD *)(a2 + 24), *(_QWORD *)(a2 + 16), v3);
    FwpsFreeCloneNetBufferList0(*(NET_BUFFER_LIST **)(a2 + 16), 0);
    LODWORD(v6) = WfpNamedPoolFree(0x71707746u, &v11);
    ++dword_1C01BC07C;
  }
  return v6;
}
