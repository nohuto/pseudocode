/*
 * XREFs of Ipv4pReassembleDatagram @ 0x1C00B1A84
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00B0560 (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C003CE50 (IppReceiveHeaderBatch.c)
 *     IpSecSetSecurityContext @ 0x1C00529A8 (IpSecSetSecurityContext.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppReferencePath @ 0x1C0098F6C (IppReferencePath.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     tcpxsum @ 0x1C00BCE30 (tcpxsum.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 *     IppDeleteFromReassemblySet @ 0x1C01634B8 (IppDeleteFromReassemblySet.c)
 *     IppRemoveFromReassemblySet @ 0x1C016448C (IppRemoveFromReassemblySet.c)
 *     WPP_SF_DDDD @ 0x1C0164580 (WPP_SF_DDDD.c)
 */

void __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  ULONG v6; // ebx
  _QWORD *v7; // r10
  __int64 v8; // r15
  __int64 LockArray_high; // r9
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r13
  __int64 v13; // r14
  unsigned int v14; // eax
  _DWORD *DataBuffer; // rbx
  __int64 v16; // rax
  __int64 v17; // rdi
  unsigned __int64 v18; // r11
  _OWORD *v19; // rcx
  _OWORD *v20; // rdx
  __int64 v21; // r8
  char v22; // r10
  __int128 v23; // xmm1
  char v24; // al
  __int64 v25; // rax
  __int64 v26; // r8
  __int16 v27; // ax
  __int64 v28; // rcx
  char *v29; // rax
  char *v30; // rbx
  unsigned int v31; // ebp
  int v32; // edx
  unsigned int v33; // ecx
  int v34; // ecx
  char v35; // cl
  KIRQL v36; // r12
  _RTL_DYNAMIC_HASH_TABLE *v37; // rcx
  __int64 *v38; // rbx
  __int64 v39; // rcx
  __int64 **i; // rbx
  __int64 v41; // rax
  __int64 v42; // rbp
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  char *v50; // rax
  int v51; // ecx
  int v52; // ecx
  __int64 *v53; // rcx
  __int64 **v54; // rax
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v56; // rbx
  _DEVICE_OBJECT *v57; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v59; // [rsp+40h] [rbp-58h]
  __int64 v60; // [rsp+48h] [rbp-50h]
  _QWORD *v61[9]; // [rsp+50h] [rbp-48h] BYREF
  char v63; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v64; // [rsp+B8h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 104);
  v64 = v3 + *(_DWORD *)(a2 + 108) + 20;
  v6 = v3 + 20;
  v7 = *(_QWORD **)(*(_QWORD *)(a1 + 208) + 8LL);
  v8 = *(_QWORD *)(*v7 + 120LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v60 = *(_QWORD *)(v7[108] + 8 * LockArray_high);
  v59 = *(_QWORD *)(v8 + 20216) + 192 * LockArray_high;
  v10 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v12 = v10;
  if ( !v10 )
  {
    LOBYTE(v11) = a3;
    IppDeleteFromReassemblySet(v8 + 20376, a2, v11);
LABEL_99:
    v42 = v59;
LABEL_100:
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v45, &TCPIP_MEMORY_FAILURES, v46, L"IPv4 reassembly structures (IPNG)");
    goto LABEL_103;
  }
  v13 = *(_QWORD *)(v10 + 8);
  v14 = *(_DWORD *)(v13 + 16);
  if ( v14 >= (unsigned __int16)v6 )
  {
    *(_DWORD *)(v13 + 40) -= (unsigned __int16)v6;
    *(_DWORD *)(v13 + 24) += (unsigned __int16)v6;
    *(_DWORD *)(v13 + 16) = v14 - (unsigned __int16)v6;
  }
  else if ( NdisRetreatNetBufferDataStart((PNET_BUFFER)v13, (unsigned __int16)v6, 0, NetioAllocateMdl) < 0 )
  {
LABEL_98:
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20376));
    NetioDereferenceNetBufferList(v12, 0LL);
    goto LABEL_99;
  }
  DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v13, v6, 0LL, 1u, 0);
  v16 = FsbAllocate(*(_QWORD *)(v8 + 18072));
  v17 = v16;
  if ( !v16 )
    goto LABEL_98;
  v18 = 2LL;
  v19 = (_OWORD *)v16;
  v20 = (_OWORD *)a1;
  v21 = 2LL;
  v22 = 0x80;
  do
  {
    *v19 = *v20;
    v19[1] = v20[1];
    v19[2] = v20[2];
    v19[3] = v20[3];
    v19[4] = v20[4];
    v19[5] = v20[5];
    v19[6] = v20[6];
    v19 += 8;
    v23 = v20[7];
    v20 += 8;
    *(v19 - 1) = v23;
    --v21;
  }
  while ( v21 );
  *v19 = *v20;
  v19[1] = v20[1];
  v19[2] = v20[2];
  v19[3] = v20[3];
  if ( *(_QWORD *)(a1 + 240) == a1 + 224 )
    *(_QWORD *)(v16 + 240) = v16 + 224;
  *(_BYTE *)(v16 + 177) |= 1u;
  v24 = *(_BYTE *)(v16 + 176);
  *(_QWORD *)v17 = 0LL;
  if ( (v24 & 0x10) == 0 )
  {
    *(_QWORD *)(v17 + 200) = 0LL;
    *(_BYTE *)(v17 + 176) = v24 & 0xDF;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 216) + 4LL));
LABEL_11:
    *(_BYTE *)(v17 + 176) |= 0x40u;
    goto LABEL_12;
  }
  v47 = *(_QWORD *)(v17 + 200);
  if ( v47 )
  {
    IppReferencePath(v47);
    *(_BYTE *)(v17 + 176) = *(_BYTE *)(v17 + 176) & 0x9F | 0x20;
  }
  else
  {
    v48 = *(_QWORD *)(v17 + 216);
    if ( v48 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v48 + 32), 1);
      goto LABEL_11;
    }
  }
LABEL_12:
  v25 = *(_QWORD *)(v17 + 208);
  if ( v25 )
  {
    if ( *(_DWORD *)v25 == 1634496585 )
    {
      v26 = *(_QWORD *)(v25 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v26
                                        + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
              v18) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 24), v18);
    }
    else if ( *(_DWORD *)v25 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 4));
    }
    *(_BYTE *)(v17 + 176) |= v22;
  }
  v27 = v64;
  *(_WORD *)(a2 + 142) = 0;
  *(_WORD *)(a2 + 138) = __ROR2__(v27, 8);
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 136);
  DataBuffer[4] = *(_DWORD *)(a2 + 152);
  memmove(DataBuffer + 5, *(const void **)(a2 + 96), *(unsigned __int16 *)(a2 + 104));
  v28 = *(_QWORD *)(v13 + 8);
  if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
    v29 = *(char **)(v28 + 24);
  else
    v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
  v30 = &v29[*(unsigned int *)(v13 + 16)];
  v31 = (unsigned __int8)(4 * (*v30 & 0xF));
  if ( v31 > 0x14 )
  {
    v49 = *(_QWORD *)(v13 + 8);
    if ( (*(_BYTE *)(v49 + 10) & 5) != 0 )
      v50 = *(char **)(v49 + 24);
    else
      v50 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v49, 0, MmCached, 0LL, 0, 0x40000000u);
    v30 = &v50[*(unsigned int *)(v13 + 16)];
  }
  *((_WORD *)v30 + 5) = 0;
  v32 = (unsigned __int16)tcpxsum(0LL, v30, v31);
  if ( v32 != 0xFFFF )
    LOWORD(v32) = ~(_WORD)v32;
  *((_WORD *)v30 + 5) = v32;
  v33 = *(_DWORD *)(a2 + 176);
  if ( ((v33 >> 3) & 1) != 0 )
  {
    if ( (v33 & 1) != 0 || (v33 & 6) == 6 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_DDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14LL,
          &WPP_d1ea316e80fe8a89e34e24e6c8e04525_Traceguids,
          (*(_DWORD *)(a2 + 176) >> 3) & 1,
          (*(_DWORD *)(a2 + 176) >> 2) & 1,
          (*(_DWORD *)(a2 + 176) >> 1) & 1,
          *(_DWORD *)(a2 + 176) & 1);
      }
      goto LABEL_26;
    }
LABEL_60:
    v35 = 3;
    goto LABEL_27;
  }
  if ( (v33 & 6) == 6 || (v33 & 6) != 0 && (v33 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_d1ea316e80fe8a89e34e24e6c8e04525_Traceguids,
        0LL,
        (*(_DWORD *)(a2 + 176) >> 2) & 1,
        (*(_DWORD *)(a2 + 176) >> 1) & 1,
        *(_DWORD *)(a2 + 176) & 1);
    }
    goto LABEL_26;
  }
  v34 = (v33 & 0xF) - 1;
  if ( !v34 )
  {
LABEL_26:
    v35 = 0;
    goto LABEL_27;
  }
  v51 = v34 - 1;
  if ( v51 )
  {
    v52 = v51 - 2;
    if ( v52 )
    {
      if ( v52 != 4 )
        goto LABEL_26;
      goto LABEL_60;
    }
    v35 = 2;
  }
  else
  {
    v35 = 1;
  }
LABEL_27:
  *(_DWORD *)(v13 + 92) ^= ((unsigned __int8)v35 ^ (unsigned __int8)*(_DWORD *)(v13 + 92)) & 3;
  *(_BYTE *)(v17 + 176) |= 8u;
  *(_QWORD *)(v17 + 8) = v12;
  *(_DWORD *)(a2 + 68) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), a3);
  v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 20376));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 48));
  if ( *(_DWORD *)(a2 + 68) != 2 )
  {
    v37 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 + 20384);
    if ( *(_DWORD *)(a2 + 64) != 1 )
      v37 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 + 20424);
    RtlRemoveEntryHashTable(v37, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, 0LL);
    v38 = (__int64 *)(a2 + 24);
    if ( (__int64 *)*v38 != v38 )
    {
      v39 = *(_QWORD *)(v8 + 20464);
      *(_DWORD *)(a2 + 44) = 0;
      if ( *(_DWORD *)(a2 + 40) )
      {
        RtlCleanupTimerWheelEntry(v39, a2 + 24, &v63);
      }
      else
      {
        v53 = (__int64 *)*v38;
        v54 = *(__int64 ***)(a2 + 32);
        if ( *(__int64 **)(*v38 + 8) != v38 || *v54 != v38 )
          __fastfail(3u);
        *v54 = v53;
        v53[1] = (__int64)v54;
      }
      *v38 = 0LL;
      *(_QWORD *)(a2 + 32) = 0LL;
      *(_QWORD *)(a2 + 40) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a2 + 24, 0LL, 0LL);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 20472));
    *(_DWORD *)(v8 + 20480) -= *(_DWORD *)(a2 + 72);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 20472));
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 48));
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 20376), v36);
  for ( i = *(__int64 ***)(a2 + 112); i; i = (__int64 **)*i )
    NetioExpandNetBuffer(v13, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v13 + 24) > v64 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_3c7d0802a7a358b4c2abc1e62b5c1cdd_Traceguids);
    }
    IppCompleteAndFreePacketList(v17, 0LL);
    v42 = v59;
    goto LABEL_103;
  }
  LODWORD(v41) = 0;
  v42 = v59;
  ++*(_DWORD *)(v60 + 4);
  ++*(_DWORD *)(v59 + 136);
  v43 = *(_QWORD *)(a2 + 192);
  if ( !v43 || (v41 = IpSecSetSecurityContext(v12, v43)) == 0 )
    *(_QWORD *)(a2 + 192) = 0LL;
  if ( (int)v41 >= 0 )
  {
    if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v12) < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_3c7d0802a7a358b4c2abc1e62b5c1cdd_Traceguids);
    }
    *(_QWORD *)(v12 + 272) = *(unsigned int *)(a2 + 200);
    if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
    {
      v44 = *(_QWORD *)(v17 + 192);
      v61[0] = (_QWORD *)v17;
      v61[1] = (_QWORD *)v17;
      IppReceiveHeaderBatch(*(_QWORD *)(v44 + 120), v61);
      return;
    }
    PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                    (POOL_TYPE)512,
                                                    0x10uLL,
                                                    0x69777049u,
                                                    LowPoolPriority);
    v56 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      v57 = IppDeviceObject;
      PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v17;
      WorkItem = IoAllocateWorkItem(v57);
      *v56 = WorkItem;
      if ( WorkItem )
      {
        IoQueueWorkItem(WorkItem, IppReassembledReceive, DelayedWorkQueue, v56);
        return;
      }
      IppCompleteAndFreePacketList(v17, 0LL);
      ExFreePoolWithTag(v56, 0);
    }
    else
    {
      IppCompleteAndFreePacketList(v17, 0LL);
    }
    goto LABEL_100;
  }
  IppCompleteAndFreePacketList(v17, 0LL);
LABEL_103:
  ++*(_DWORD *)(v60 + 8);
  ++*(_DWORD *)(v42 + 140);
}
