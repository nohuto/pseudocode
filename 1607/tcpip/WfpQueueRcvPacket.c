/*
 * XREFs of WfpQueueRcvPacket @ 0x1C013F130
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C004B5E0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C013E910 (WfpCreateAndInsertOrderEntry.c)
 *     LwEnqueue @ 0x1C0140AEC (LwEnqueue.c)
 */

__int64 __fastcall WfpQueueRcvPacket(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _WORD *a5,
        __int64 a6,
        __int64 a7,
        ULONG a8)
{
  __int64 v8; // rsi
  _WORD *v9; // rdi
  struct _NET_BUFFER *v13; // rbx
  __int64 v14; // r8
  ULONG v15; // edx
  unsigned int v16; // r15d
  NDIS_STATUS v17; // eax
  __int64 v18; // rcx
  const char *v19; // rdx
  __int64 inserted; // rbx
  __int16 v21; // ax
  int v22; // eax
  __int64 v23; // rax
  USHORT CurrentNodeNumber; // ax
  NET_BUFFER_LIST *netBufferList; // [rsp+78h] [rbp+48h] BYREF

  v8 = a6;
  v9 = 0LL;
  netBufferList = 0LL;
  a7 = 0LL;
  a5 = 0LL;
  v13 = *(struct _NET_BUFFER **)(a6 + 8);
  ++dword_1C01CD2F4;
  v14 = *(_QWORD *)(qword_1C01CD2E8 + 8LL * KeGetCurrentNodeNumber());
  v15 = a8;
  v16 = (unsigned int)(*(_DWORD *)(v14 + 14340) + 1) < 0x80 ? *(_DWORD *)(v14 + 14340) + 1 : 0;
  *(_DWORD *)(v14 + 14340) = v16;
  v17 = NetioRetreatNetBuffer(v13, v15, 0);
  if ( v17 )
  {
    v19 = "NetioRetreatNetBuffer";
LABEL_3:
    inserted = WfpReportSysErrorAsNtStatus(v18, (int)v19, v17);
    goto LABEL_11;
  }
  v17 = FwppAllocateNetioCloneNetBufferList(v8, 0LL, 0LL, 0LL, &netBufferList);
  if ( v17 )
  {
    v19 = "FwppAllocateNetioCloneNetBufferList";
    goto LABEL_3;
  }
  netBufferList->NetBufferListInfo[8] = (PVOID)*(unsigned int *)(v8 + 208);
  inserted = WfpPoolAllocNonPaged(0x30uLL, 0x71707746u, &a5);
  if ( inserted )
  {
    v9 = a5;
  }
  else
  {
    v9 = a5;
    memset(a5, 0, 0x30uLL);
    inserted = WfpCreateAndInsertOrderEntry((__int64)netBufferList, &a7);
    if ( !inserted )
    {
      v21 = 23;
      if ( a1 != 41 )
        v21 = 2;
      v9[12] = v21;
      *((_QWORD *)v9 + 2) = netBufferList;
      v22 = *(_DWORD *)(a2 + 8);
      netBufferList = 0LL;
      *((_DWORD *)v9 + 7) = v22;
      v23 = a7;
      *((_DWORD *)v9 + 8) = a3;
      *((_QWORD *)v9 + 5) = v23;
      *((_DWORD *)v9 + 2) = 1;
      CurrentNodeNumber = KeGetCurrentNodeNumber();
      LwEnqueue((PVOID)(*(_QWORD *)(qword_1C01CD2E8 + 8LL * CurrentNodeNumber) + 112LL * v16));
LABEL_11:
      if ( !inserted )
        goto LABEL_16;
    }
  }
  ++dword_1C01CD2F8;
  if ( v9 )
    WfpNamedPoolFree(0x71707746u, (PVOID *)&a5);
LABEL_16:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( inserted )
    WfpReportError(inserted, (int)"WfpQueueRcvPacket");
  return inserted;
}
