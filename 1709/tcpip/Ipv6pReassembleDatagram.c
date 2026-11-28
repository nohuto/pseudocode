/*
 * XREFs of Ipv6pReassembleDatagram @ 0x1C019C77C
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C019CD14 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0047EA0 (IppReceiveHeaderBatch.c)
 *     IppCopyPacket @ 0x1C00655DC (IppCopyPacket.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     IppDeleteFromReassemblySet @ 0x1C0180B84 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C0181978 (IppReassembleEcnField.c)
 *     IppRemoveFromReassemblySet @ 0x1C0181DBC (IppRemoveFromReassemblySet.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C0188368 (IPsecSetSecurityCtxtOnReassembledPkt.c)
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
  __int64 v14; // r8
  __int64 v15; // r15
  __int128 *v16; // rbx
  int v17; // eax
  __int64 *i; // r14
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v20; // rdi
  _DEVICE_OBJECT *v21; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v23; // rcx
  _OWORD *DataBuffer; // [rsp+30h] [rbp-58h]
  _QWORD *v25[10]; // [rsp+38h] [rbp-50h] BYREF
  int v27; // [rsp+98h] [rbp+10h]

  v3 = *(unsigned __int16 *)(a2 + 104);
  v6 = v3 + 40;
  v27 = v3 + *(_DWORD *)(a2 + 108);
  v7 = *(_QWORD **)(*(_QWORD *)(a1 + 208) + 8LL);
  v8 = *(_QWORD *)(*v7 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(v7[109] + 8 * LockArray_high);
  v11 = *(_QWORD *)(v8 + 18192) + 192 * LockArray_high;
  v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v13 = v12;
  if ( !v12 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 20400), (_DWORD *)a2);
    goto LABEL_26;
  }
  v15 = *(_QWORD *)(v12 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v15, (unsigned __int16)v6, 0) < 0
    || (DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v15, v6, 0LL, 1u, 0), (v16 = IppCopyPacket(v8, a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20400), a2, a3);
    NetioDereferenceNetBufferList(v13, 0LL);
    goto LABEL_26;
  }
  *(_WORD *)(a2 + 140) = __ROR2__(v27, 8);
  *DataBuffer = *(_OWORD *)(a2 + 136);
  DataBuffer[1] = *(_OWORD *)(a2 + 152);
  *((_QWORD *)DataBuffer + 4) = *(_QWORD *)(a2 + 168);
  memmove((char *)DataBuffer + 40, *(const void **)(a2 + 96), *(unsigned __int16 *)(a2 + 104));
  *((_BYTE *)DataBuffer + *(unsigned __int16 *)(a2 + 184)) = *(_BYTE *)(a2 + 188);
  v17 = IppReassembleEcnField(a2);
  *(_DWORD *)(a2 + 136) |= v17 << 12;
  *(_DWORD *)(v15 + 92) ^= ((unsigned __int8)v17 ^ (unsigned __int8)*(_DWORD *)(v15 + 92)) & 3;
  *((_BYTE *)v16 + 176) |= 8u;
  *((_QWORD *)v16 + 1) = v13;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20400), a2, a3);
  for ( i = *(__int64 **)(a2 + 112); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v15, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v15 + 24) > (unsigned int)(v27 + 40) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids);
    }
    goto LABEL_14;
  }
  ++*(_DWORD *)(v10 + 4);
  ++*(_DWORD *)(v11 + 136);
  if ( (int)IPsecSetSecurityCtxtOnReassembledPkt((_QWORD *)(a2 + 192), v13) < 0 )
  {
LABEL_14:
    IppCompleteAndFreePacketList((__int64)v16, 0);
LABEL_29:
    ++*(_DWORD *)(v10 + 8);
    ++*(_DWORD *)(v11 + 140);
    return;
  }
  if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v13) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_c4de0e2646a933598bb52129d673375d_Traceguids);
  }
  *(_QWORD *)(v13 + 272) = *(unsigned int *)(a2 + 200);
  if ( (*(_BYTE *)(a1 + 176) & 8) != 0 )
  {
    PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                    (POOL_TYPE)512,
                                                    0x10uLL,
                                                    0x69777049u,
                                                    LowPoolPriority);
    v20 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      IppCompleteAndFreePacketList((__int64)v16, 0);
      goto LABEL_26;
    }
    v21 = IppDeviceObject;
    PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v16;
    WorkItem = IoAllocateWorkItem(v21);
    *v20 = WorkItem;
    if ( !WorkItem )
    {
      IppCompleteAndFreePacketList((__int64)v16, 0);
      ExFreePoolWithTag(v20, 0);
LABEL_26:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"IPv6 reassembly structures (IPNG)");
      }
      goto LABEL_29;
    }
    IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v20);
  }
  else
  {
    v23 = *((_QWORD *)v16 + 24);
    v25[0] = v16;
    v25[1] = v16;
    IppReceiveHeaderBatch(*(_QWORD *)(v23 + 40), v25);
  }
}
