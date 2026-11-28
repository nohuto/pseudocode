/*
 * XREFs of Ipv4pReassembleDatagram @ 0x1C01943C8
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C0194904 (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0047EA0 (IppReceiveHeaderBatch.c)
 *     IppCopyPacket @ 0x1C00655DC (IppCopyPacket.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     Ipv4pFillPacketChecksum @ 0x1C00AA4D0 (Ipv4pFillPacketChecksum.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     IppDeleteFromReassemblySet @ 0x1C0180B84 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C0181978 (IppReassembleEcnField.c)
 *     IppRemoveFromReassemblySet @ 0x1C0181DBC (IppRemoveFromReassemblySet.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C0188368 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 */

void __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  ULONG v5; // ebx
  _QWORD *v7; // r10
  __int64 v8; // r15
  __int64 LockArray_high; // r9
  __int64 v10; // r13
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // r14
  __int128 *v16; // rbx
  __int64 *i; // r15
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v19; // rdi
  _DEVICE_OBJECT *v20; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v22; // rcx
  _QWORD *v23[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v25; // [rsp+88h] [rbp+10h]
  _DWORD *DataBuffer; // [rsp+98h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 104);
  v25 = v3 + *(_DWORD *)(a2 + 108) + 20;
  v5 = v3 + 20;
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
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v15, (unsigned __int16)v5, 0) < 0
    || (DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v15, v5, 0LL, 1u, 0), (v16 = IppCopyPacket(v8, a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20400), a2, a3);
    NetioDereferenceNetBufferList(v13, 0LL);
    goto LABEL_26;
  }
  *(_WORD *)(a2 + 142) = 0;
  *(_WORD *)(a2 + 138) = __ROR2__(v25, 8);
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 136);
  DataBuffer[4] = *(_DWORD *)(a2 + 152);
  memmove(DataBuffer + 5, *(const void **)(a2 + 96), *(unsigned __int16 *)(a2 + 104));
  Ipv4pFillPacketChecksum(v15);
  *(_DWORD *)(v15 + 92) ^= ((unsigned __int8)IppReassembleEcnField(a2) ^ (unsigned __int8)*(_DWORD *)(v15 + 92)) & 3;
  *((_BYTE *)v16 + 176) |= 8u;
  *((_QWORD *)v16 + 1) = v13;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20400), a2, a3);
  for ( i = *(__int64 **)(a2 + 112); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v15, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v15 + 24) > v25 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
  }
  *(_QWORD *)(v13 + 272) = *(unsigned int *)(a2 + 200);
  if ( (*(_BYTE *)(a1 + 176) & 8) != 0 )
  {
    PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                    (POOL_TYPE)512,
                                                    0x10uLL,
                                                    0x69777049u,
                                                    LowPoolPriority);
    v19 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      IppCompleteAndFreePacketList((__int64)v16, 0);
      goto LABEL_26;
    }
    v20 = IppDeviceObject;
    PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v16;
    WorkItem = IoAllocateWorkItem(v20);
    *v19 = WorkItem;
    if ( !WorkItem )
    {
      IppCompleteAndFreePacketList((__int64)v16, 0);
      ExFreePoolWithTag(v19, 0);
LABEL_26:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"IPv4 reassembly structures (IPNG)");
      }
      goto LABEL_29;
    }
    IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v19);
  }
  else
  {
    v22 = *((_QWORD *)v16 + 24);
    v23[0] = v16;
    v23[1] = v16;
    IppReceiveHeaderBatch(*(_QWORD *)(v22 + 40), v23);
  }
}
