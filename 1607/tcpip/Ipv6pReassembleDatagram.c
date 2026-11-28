/*
 * XREFs of Ipv6pReassembleDatagram @ 0x1C0183B20
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C0184148 (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     IppCopyPacket @ 0x1C001B5EC (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppReceiveHeaderBatch @ 0x1C004AD00 (IppReceiveHeaderBatch.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     IppDeleteFromReassemblySet @ 0x1C016FCD8 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C0170A54 (IppReassembleEcnField.c)
 *     IppRemoveFromReassemblySet @ 0x1C0170C6C (IppRemoveFromReassemblySet.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C0175C94 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 */

void __fastcall Ipv6pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  __int64 v3; // rbx
  int v5; // r9d
  ULONG v6; // edi
  __int64 v7; // r9
  __int64 v8; // rsi
  __int64 LockArray_high; // r8
  __int64 v10; // r13
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r12
  __int64 v17; // rdi
  int v18; // eax
  __int64 *i; // rsi
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v21; // rbx
  _DEVICE_OBJECT *v22; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v24; // rax
  _OWORD *DataBuffer; // [rsp+30h] [rbp-58h]
  _QWORD *v26[10]; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v28; // [rsp+98h] [rbp+10h]

  v3 = a2;
  v5 = *(unsigned __int16 *)(a2 + 104);
  v28 = v5 + *(_DWORD *)(a2 + 108);
  v6 = v5 + 40;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v8 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * LockArray_high);
  v11 = *(_QWORD *)(v8 + 18184) + 192 * LockArray_high;
  if ( v28 > 0xFFFF )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_0041abacc4373bc3bd169572e6067b17_Traceguids,
        *(_DWORD *)(v7 + 8));
    }
    a2 = v3;
    goto LABEL_7;
  }
  if ( *(unsigned __int16 *)(a2 + 184) > v6 )
  {
LABEL_7:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 20392), a2);
LABEL_39:
    ++*(_DWORD *)(v10 + 8);
    ++*(_DWORD *)(v11 + 140);
    return;
  }
  v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v13 = v12;
  if ( !v12 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 20392), v3);
LABEL_36:
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v14, &TCPIP_MEMORY_FAILURES, v15, L"IPv6 reassembly structures (IPNG)");
    goto LABEL_39;
  }
  v16 = *(_QWORD *)(v12 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v16, v6, 0) < 0
    || (DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16, v6, 0LL, 1u, 0), (v17 = IppCopyPacket(v8, (__int128 **)a1)) == 0) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20392), v3, a3);
    NetioDereferenceNetBufferList(v13, 0LL);
    goto LABEL_36;
  }
  *(_WORD *)(v3 + 140) = __ROR2__(v28, 8);
  *DataBuffer = *(_OWORD *)(v3 + 136);
  DataBuffer[1] = *(_OWORD *)(v3 + 152);
  *((_QWORD *)DataBuffer + 4) = *(_QWORD *)(v3 + 168);
  memmove((char *)DataBuffer + 40, *(const void **)(v3 + 96), *(unsigned __int16 *)(v3 + 104));
  *((_BYTE *)DataBuffer + *(unsigned __int16 *)(v3 + 184)) = *(_BYTE *)(v3 + 188);
  v18 = IppReassembleEcnField(v3);
  *(_DWORD *)(v3 + 136) |= v18 << 12;
  *(_DWORD *)(v16 + 92) ^= (*(_DWORD *)(v16 + 92) ^ v18) & 3;
  *(_DWORD *)(v17 + 308) = *(_DWORD *)(v3 + 216);
  LOBYTE(v18) = *(_BYTE *)(v3 + 220);
  *(_BYTE *)(v17 + 176) |= 8u;
  *(_BYTE *)(v17 + 304) = v18;
  *(_QWORD *)(v17 + 8) = v13;
  *(_QWORD *)(v17 + 272) = DataBuffer;
  if ( *(_QWORD *)(v17 + 240) != v17 + 224 )
    *(_QWORD *)(v17 + 240) = (char *)DataBuffer + 24;
  *(_QWORD *)(v17 + 256) = (char *)DataBuffer + 8;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20392), v3, a3);
  for ( i = *(__int64 **)(v3 + 112); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v16, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v16 + 24) > v28 + 40 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_0041abacc4373bc3bd169572e6067b17_Traceguids);
    }
    goto LABEL_24;
  }
  ++*(_DWORD *)(v10 + 4);
  ++*(_DWORD *)(v11 + 136);
  if ( (int)IPsecSetSecurityCtxtOnReassembledPkt((__int64 *)(v3 + 192), v13) < 0 )
  {
LABEL_24:
    IppCompleteAndFreePacketList((_QWORD *)v17, 0);
    goto LABEL_39;
  }
  if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(v3 + 208), v13) < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_0041abacc4373bc3bd169572e6067b17_Traceguids);
  }
  *(_QWORD *)(v13 + 272) = *(unsigned int *)(v3 + 200);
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
      IppCompleteAndFreePacketList((_QWORD *)v17, 0);
      goto LABEL_36;
    }
    v22 = IppDeviceObject;
    PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v17;
    WorkItem = IoAllocateWorkItem(v22);
    *v21 = WorkItem;
    if ( !WorkItem )
    {
      IppCompleteAndFreePacketList((_QWORD *)v17, 0);
      ExFreePoolWithTag(v21, 0);
      goto LABEL_36;
    }
    IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v21);
  }
  else
  {
    v24 = *(_QWORD *)(v17 + 192);
    v26[0] = (_QWORD *)v17;
    v26[1] = (_QWORD *)v17;
    IppReceiveHeaderBatch(*(_QWORD *)(v24 + 40), v26);
  }
}
