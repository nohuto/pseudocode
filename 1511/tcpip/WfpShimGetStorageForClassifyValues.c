/*
 * XREFs of WfpShimGetStorageForClassifyValues @ 0x1C0056FBC
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00109C0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056434 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0071020 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BAFFC (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00BB86C (TlShimDirectClassify.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013610C (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0138D54 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C01397EC (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0139C94 (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C013A3E4 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0082424 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0082470 (WfpRaiseIrqlToDispatchLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

char __fastcall WfpShimGetStorageForClassifyValues(PSLIST_ENTRY *a1, PSLIST_ENTRY *a2, _BYTE *a3, _BYTE *a4)
{
  __int64 CurrentIrql; // rax
  char v9; // bl
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  _SLIST_ENTRY *v12; // rbp
  __int64 v13; // rax
  __int64 v14; // rdi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  CurrentIrql = (__int64)&retaddr;
  v9 = 1;
  if ( a3 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( (unsigned __int8)CurrentIrql < 2u )
    {
      CurrentIrql = WfpRaiseIrqlToDispatchLevel(a1, a2);
      *a4 = CurrentIrql;
      *a3 = 1;
    }
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = gPerProcessorContext;
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, a1) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, a2) )
        return v9;
      v12 = *a1;
      v13 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v13 >= *(_DWORD *)gIncomingValuesLookasideList )
        v13 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v14 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v13);
      if ( !*(_BYTE *)(v14 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v13));
      ++*(_DWORD *)(v14 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v14) < *(_WORD *)(v14 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v14, v12);
      }
      else
      {
        ++*(_DWORD *)(v14 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v14 + 56))(v12, v14);
      }
    }
    *a1 = 0LL;
    v9 = 0;
    *a2 = 0LL;
    if ( a3 && *a3 )
    {
      LOBYTE(v11) = *a4;
      WfpLowerIrqlFromDispatchLevel(v11);
    }
  }
  else
  {
    *a1 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    *a2 = (PSLIST_ENTRY)v10[9 * CurrentIrql + 2];
    LOBYTE(v10[9 * CurrentIrql + 4]) = 1;
  }
  return v9;
}
