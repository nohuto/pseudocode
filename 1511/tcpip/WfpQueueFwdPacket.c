/*
 * XREFs of WfpQueueFwdPacket @ 0x1C0136C0C
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C01397EC (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     GetQueueIndexFromNblFwd @ 0x1C013649C (GetQueueIndexFromNblFwd.c)
 *     LwEnqueue @ 0x1C0138720 (LwEnqueue.c)
 */

__int64 __fastcall WfpQueueFwdPacket(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 QueueIndexFromNblFwd; // rbp
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rbx
  _WORD *v9; // rdi
  __int64 v10; // rax
  USHORT CurrentNodeNumber; // ax
  NET_BUFFER_LIST *netBufferList; // [rsp+58h] [rbp+10h] BYREF
  void *v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2[8];
  netBufferList = 0LL;
  v14 = 0LL;
  ++dword_1C01BC074;
  QueueIndexFromNblFwd = (unsigned int)GetQueueIndexFromNblFwd(a1, v2);
  v6 = FwppAllocateNetioCloneNetBufferList(v2, 0LL, 0LL, 0LL, &netBufferList);
  if ( v6 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"FwppAllocateNetioCloneNetBufferList", v6);
    goto LABEL_8;
  }
  netBufferList->NetBufferListInfo[8] = (PVOID)*(unsigned int *)(v2 + 208);
  v8 = WfpPoolAllocNonPaged(0x30uLL, 0x71707746u, &v14);
  if ( !v8 )
  {
    v9 = v14;
    memset(v14, 0, 0x30uLL);
    if ( a1 == 41 )
      v9[12] = 23;
    else
      v9[12] = 2;
    *((_QWORD *)v9 + 2) = netBufferList;
    v10 = *a2;
    netBufferList = 0LL;
    *((_DWORD *)v9 + 7) = *(_DWORD *)(v10 + 8);
    *((_DWORD *)v9 + 2) = 2;
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    LwEnqueue((PVOID)(*(_QWORD *)(qword_1C01BC068 + 8LL * CurrentNodeNumber) + 112 * QueueIndexFromNblFwd));
LABEL_8:
    if ( !v8 )
      goto LABEL_10;
  }
  ++dword_1C01BC078;
LABEL_10:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( v8 )
    WfpReportError(v8, (int)"WfpQueueFwdPacket");
  return v8;
}
