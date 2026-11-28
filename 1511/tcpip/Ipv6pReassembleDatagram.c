/*
 * XREFs of Ipv6pReassembleDatagram @ 0x1C0176230
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C01767A8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C003CE50 (IppReceiveHeaderBatch.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     IppCopyPacket @ 0x1C007A3BC (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 *     IppDeleteFromReassemblySet @ 0x1C01634B8 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C0164274 (IppReassembleEcnField.c)
 *     IppRemoveFromReassemblySet @ 0x1C016448C (IppRemoveFromReassemblySet.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C0168D14 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 */

void __fastcall Ipv6pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  ULONG v6; // ebx
  _QWORD *v7; // r9
  __int64 v8; // r14
  __int64 LockArray_high; // r8
  __int64 v10; // r13
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r15
  __int128 *v17; // rbx
  int v18; // eax
  __int64 *i; // r14
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v21; // rdi
  _DEVICE_OBJECT *v22; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v24; // rax
  _OWORD *DataBuffer; // [rsp+30h] [rbp-58h]
  _QWORD *v26[10]; // [rsp+38h] [rbp-50h] BYREF
  int v28; // [rsp+98h] [rbp+10h]

  v3 = *(unsigned __int16 *)(a2 + 104);
  v6 = v3 + 40;
  v28 = v3 + *(_DWORD *)(a2 + 108);
  v7 = *(_QWORD **)(*(_QWORD *)(a1 + 208) + 8LL);
  v8 = *(_QWORD *)(*v7 + 120LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(v7[108] + 8 * LockArray_high);
  v11 = *(_QWORD *)(v8 + 20216) + 192 * LockArray_high;
  v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v13 = v12;
  if ( !v12 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 20376), a2);
    goto LABEL_26;
  }
  v16 = *(_QWORD *)(v12 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v16, (unsigned __int16)v6, 0) < 0
    || (DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16, v6, 0LL, 1u, 0), (v17 = IppCopyPacket(v8, a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20376), a2, a3);
    NetioDereferenceNetBufferList(v13, 0LL);
    goto LABEL_26;
  }
  *(_WORD *)(a2 + 140) = __ROR2__(v28, 8);
  *DataBuffer = *(_OWORD *)(a2 + 136);
  DataBuffer[1] = *(_OWORD *)(a2 + 152);
  *((_QWORD *)DataBuffer + 4) = *(_QWORD *)(a2 + 168);
  memmove((char *)DataBuffer + 40, *(const void **)(a2 + 96), *(unsigned __int16 *)(a2 + 104));
  *((_BYTE *)DataBuffer + *(unsigned __int16 *)(a2 + 184)) = *(_BYTE *)(a2 + 186);
  v18 = IppReassembleEcnField(a2);
  *(_DWORD *)(a2 + 136) |= v18 << 12;
  *(_DWORD *)(v16 + 92) ^= ((unsigned __int8)v18 ^ (unsigned __int8)*(_DWORD *)(v16 + 92)) & 3;
  *((_BYTE *)v17 + 176) |= 8u;
  *((_QWORD *)v17 + 1) = v13;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20376), a2, a3);
  for ( i = *(__int64 **)(a2 + 112); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v16, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v16 + 24) > (unsigned int)(v28 + 40) )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_76940135e8b6e4c8710d56ea31c7f321_Traceguids);
    }
    goto LABEL_14;
  }
  ++*(_DWORD *)(v10 + 4);
  ++*(_DWORD *)(v11 + 136);
  if ( (int)IPsecSetSecurityCtxtOnReassembledPkt((__int64 *)(a2 + 192), v13) < 0 )
  {
LABEL_14:
    IppCompleteAndFreePacketList((__int64)v17, 0LL);
LABEL_29:
    ++*(_DWORD *)(v10 + 8);
    ++*(_DWORD *)(v11 + 140);
    return;
  }
  if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v13) < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_76940135e8b6e4c8710d56ea31c7f321_Traceguids);
  }
  *(_QWORD *)(v13 + 272) = *(unsigned int *)(a2 + 200);
  if ( (*(_BYTE *)(a1 + 176) & 8) != 0 )
  {
    PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                    (POOL_TYPE)512,
                                                    0x10uLL,
                                                    0x69777049u,
                                                    LowPoolPriority);
    v21 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      IppCompleteAndFreePacketList((__int64)v17, 0LL);
      goto LABEL_26;
    }
    v22 = IppDeviceObject;
    PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v17;
    WorkItem = IoAllocateWorkItem(v22);
    *v21 = WorkItem;
    if ( !WorkItem )
    {
      IppCompleteAndFreePacketList((__int64)v17, 0LL);
      ExFreePoolWithTag(v21, 0);
LABEL_26:
      if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v14, &TCPIP_MEMORY_FAILURES, v15, L"IPv6 reassembly structures (IPNG)");
      goto LABEL_29;
    }
    IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v21);
  }
  else
  {
    v24 = *((_QWORD *)v17 + 24);
    v26[0] = v17;
    v26[1] = v17;
    IppReceiveHeaderBatch(*(_QWORD *)(v24 + 120), v26);
  }
}
