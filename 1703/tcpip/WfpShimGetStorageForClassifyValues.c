/*
 * XREFs of WfpShimGetStorageForClassifyValues @ 0x1C005763C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00196C8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056B0C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BED28 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00BF61C (TlShimDirectClassify.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013CCC4 (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C013FD98 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0140980 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0140E34 (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0141578 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C013B750 (WfpRaiseIrqlToDispatchLevel.c)
 */

char __fastcall WfpShimGetStorageForClassifyValues(_SLIST_ENTRY **a1, _QWORD *a2, _BYTE *a3, KIRQL *a4)
{
  __int64 CurrentIrql; // rax
  char v9; // bl
  _QWORD *v10; // rcx
  KIRQL v12; // di
  _SLIST_ENTRY *v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rdi
  _DWORD *v16; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  CurrentIrql = (__int64)&retaddr;
  v9 = 1;
  if ( a3 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( (unsigned __int8)CurrentIrql < 2u )
    {
      CurrentIrql = WfpRaiseIrqlToDispatchLevel();
      *a4 = CurrentIrql;
      *a3 = 1;
    }
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = gPerProcessorContext;
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, a1) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, a2) )
        return v9;
      v13 = *a1;
      v14 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v14 >= *(_DWORD *)gIncomingValuesLookasideList )
        v14 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v15 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v14);
      if ( !*(_BYTE *)(v15 + 112) )
        PplpLazyInitializeLookasideList(
          gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v14));
      ++*(_DWORD *)(v15 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, v13);
      }
      else
      {
        ++*(_DWORD *)(v15 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v15 + 56))(v13, v15);
      }
    }
    *a1 = 0LL;
    v9 = 0;
    *a2 = 0LL;
    if ( a3 && *a3 )
    {
      v12 = *a4;
      if ( gWfpPerProContext )
      {
        v16 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v16 == 4 || *v16 == 5 )
          *v16 = 0;
      }
      KeLowerIrql(v12);
    }
  }
  else
  {
    *a1 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    *a2 = v10[9 * CurrentIrql + 2];
    LOBYTE(v10[9 * CurrentIrql + 4]) = 1;
  }
  return v9;
}
