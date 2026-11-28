/*
 * XREFs of WfpShimReturnStorageForClassifyValues @ 0x1C0077D30
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0077428 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00C376C (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00C4024 (TlShimDirectClassify.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013E3A0 (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0141124 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0141BBC (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0142064 (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C01427A8 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C013CB08 (WfpLowerIrqlFromDispatchLevel.c)
 */

PSLIST_ENTRY __fastcall WfpShimReturnStorageForClassifyValues(
        _SLIST_ENTRY **a1,
        _SLIST_ENTRY **a2,
        _BYTE *a3,
        _BYTE *a4)
{
  __int64 v4; // rax
  _SLIST_ENTRY **v8; // r14
  __int64 v9; // r11
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdi
  _SLIST_ENTRY *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rdi

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = a1;
  v9 = 9 * v4;
  result = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v4 + 3);
  if ( *a1 == result )
  {
    *((_BYTE *)gPerProcessorContext + 8 * v9 + 32) = 0;
  }
  else
  {
    v11 = *a2;
    v12 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v12 >= *(_DWORD *)gMetadataLookasideList )
      v12 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
    v13 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v12);
    if ( !*(_BYTE *)(v13 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gMetadataLookasideList,
        *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v12));
    ++*(_DWORD *)(v13 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, v11);
    }
    else
    {
      ++*(_DWORD *)(v13 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v13 + 56))(v11, v13);
    }
    v14 = *v8;
    v15 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v15 >= *(_DWORD *)gIncomingValuesLookasideList )
      v15 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v16 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v15);
    if ( !*(_BYTE *)(v16 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v15));
    ++*(_DWORD *)(v16 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v16) < *(_WORD *)(v16 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v16, v14);
    }
    else
    {
      ++*(_DWORD *)(v16 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v16 + 56))(v14, v16);
    }
  }
  *v8 = 0LL;
  *a2 = 0LL;
  if ( a3 )
  {
    if ( *a3 )
    {
      LOBYTE(a1) = *a4;
      return (PSLIST_ENTRY)WfpLowerIrqlFromDispatchLevel(a1);
    }
  }
  return result;
}
