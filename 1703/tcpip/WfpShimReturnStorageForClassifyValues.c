/*
 * XREFs of WfpShimReturnStorageForClassifyValues @ 0x1C008189C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00196C8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BED28 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00BF61C (TlShimDirectClassify.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013CCC4 (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C013FD98 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0140980 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0140E34 (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0141578 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpShimReturnStorageForClassifyValues(_SLIST_ENTRY **a1, _SLIST_ENTRY **a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  KIRQL v9; // di
  _SLIST_ENTRY *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdi
  _SLIST_ENTRY *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rdi
  _DWORD *v16; // rcx

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *a1 == *((_SLIST_ENTRY **)gPerProcessorContext + 9 * v4 + 3) )
  {
    *((_BYTE *)gPerProcessorContext + 72 * v4 + 32) = 0;
  }
  else
  {
    v10 = *a2;
    v11 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v11 >= *(_DWORD *)gMetadataLookasideList )
      v11 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
    v12 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v11);
    if ( !*(_BYTE *)(v12 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gMetadataLookasideList,
        *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v11));
    ++*(_DWORD *)(v12 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v12) < *(_WORD *)(v12 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, v10);
    }
    else
    {
      ++*(_DWORD *)(v12 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v12 + 56))(v10, v12);
    }
    v13 = *a1;
    v14 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v14 >= *(_DWORD *)gIncomingValuesLookasideList )
      v14 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v15 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v14);
    if ( !*(_BYTE *)(v15 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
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
  *a2 = 0LL;
  if ( a3 && *a3 )
  {
    v9 = *a4;
    if ( gWfpPerProContext )
    {
      v16 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v16 == 4 || *v16 == 5 )
        *v16 = 0;
    }
    KeLowerIrql(v9);
  }
}
