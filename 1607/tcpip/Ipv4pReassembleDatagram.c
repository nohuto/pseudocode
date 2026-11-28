/*
 * XREFs of Ipv4pReassembleDatagram @ 0x1C00B4670
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppReceiveHeaderBatch @ 0x1C004AD00 (IppReceiveHeaderBatch.c)
 *     IpSecSetSecurityContext @ 0x1C0078D0C (IpSecSetSecurityContext.c)
 *     IppReferencePath @ 0x1C00C2CCC (IppReferencePath.c)
 *     tcpxsum @ 0x1C00C5BC0 (tcpxsum.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     IppDeleteFromReassemblySet @ 0x1C016FCD8 (IppDeleteFromReassemblySet.c)
 *     IppRemoveFromReassemblySet @ 0x1C0170C6C (IppRemoveFromReassemblySet.c)
 *     WPP_SF_DDDD @ 0x1C0170D60 (WPP_SF_DDDD.c)
 */

void __fastcall Ipv4pReassembleDatagram(__int128 *a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  unsigned int v6; // r10d
  ULONG v8; // ebx
  __int64 v9; // r9
  _QWORD *v10; // r13
  __int64 LockArray_high; // r8
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbp
  unsigned int v18; // eax
  _DWORD *DataBuffer; // rbx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdi
  char v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int128 *v26; // rax
  __int128 v27; // xmm0
  char v28; // al
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  __int16 v34; // ax
  __int64 v35; // rcx
  char *v36; // rax
  char *v37; // rbx
  unsigned int v38; // r15d
  __int64 v39; // rcx
  char *v40; // rax
  int v41; // edx
  unsigned int v42; // ecx
  __int64 v43; // r9
  int v44; // r8d
  TraceLoggingHProvider v45; // r10
  __int64 v46; // rdx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  char v50; // al
  KIRQL v51; // dl
  _QWORD *v52; // r14
  KIRQL v53; // r13
  _RTL_DYNAMIC_HASH_TABLE *v54; // rcx
  __int64 *v55; // rbx
  __int64 v56; // rcx
  __int64 *v57; // rcx
  __int64 **v58; // rax
  __int64 **i; // rbx
  __int64 v60; // rax
  __int64 v61; // rdx
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v63; // rbx
  _DEVICE_OBJECT *v64; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v66; // rax
  __int64 v67; // [rsp+40h] [rbp-78h]
  __int64 v68; // [rsp+50h] [rbp-68h]
  _DWORD *v69; // [rsp+58h] [rbp-60h]
  _QWORD *v70[11]; // [rsp+60h] [rbp-58h] BYREF
  char v72; // [rsp+C8h] [rbp+10h] BYREF
  KIRQL v73; // [rsp+D0h] [rbp+18h]
  unsigned int v74; // [rsp+D8h] [rbp+20h]

  v73 = a3;
  v3 = *(unsigned __int16 *)(a2 + 104);
  v6 = v3 + *(_DWORD *)(a2 + 108);
  v8 = v3 + 20;
  v74 = v6 + 20;
  v9 = *(_QWORD *)(*((_QWORD *)a1 + 26) + 8LL);
  v10 = *(_QWORD **)(*(_QWORD *)v9 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = v10[2273] + 192 * LockArray_high;
  v68 = *(_QWORD *)(*(_QWORD *)(v9 + 872) + 8 * LockArray_high);
  v67 = v12;
  if ( v6 > 0xFFEB )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_da802fbde5b3394a830396f28c3799bb_Traceguids,
        *(unsigned int *)(v9 + 8));
    }
    IppDeleteFromReassemblySet(v10 + 2549, a2, a3);
    goto LABEL_111;
  }
  v13 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v14 = v13;
  if ( !v13 )
  {
    IppDeleteFromReassemblySet(v10 + 2549, a2, a3);
LABEL_108:
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v15, &TCPIP_MEMORY_FAILURES, v16, L"IPv4 reassembly structures (IPNG)");
    goto LABEL_111;
  }
  v17 = *(_QWORD *)(v13 + 8);
  v18 = *(_DWORD *)(v17 + 16);
  if ( v18 < v8 )
  {
    if ( NdisRetreatNetBufferDataStart((PNET_BUFFER)v17, v8, 0, NetioAllocateMdl) < 0 )
    {
LABEL_107:
      IppRemoveFromReassemblySet(v10 + 2549);
      NetioDereferenceNetBufferList(v14, 0LL);
      v12 = v67;
      goto LABEL_108;
    }
  }
  else
  {
    *(_DWORD *)(v17 + 40) -= v8;
    *(_DWORD *)(v17 + 24) += v8;
    *(_DWORD *)(v17 + 16) = v18 - v8;
  }
  DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v17, v8, 0LL, 1u, 0);
  v69 = DataBuffer;
  v21 = FsbAllocate(v10[2262], v20);
  v22 = v21;
  if ( !v21 )
    goto LABEL_107;
  v23 = 2;
  v24 = v21;
  v25 = 2LL;
  v26 = a1;
  do
  {
    v24 += 128LL;
    v27 = *v26;
    v26 += 8;
    *(_OWORD *)(v24 - 128) = v27;
    *(_OWORD *)(v24 - 112) = *(v26 - 7);
    *(_OWORD *)(v24 - 96) = *(v26 - 6);
    *(_OWORD *)(v24 - 80) = *(v26 - 5);
    *(_OWORD *)(v24 - 64) = *(v26 - 4);
    *(_OWORD *)(v24 - 48) = *(v26 - 3);
    *(_OWORD *)(v24 - 32) = *(v26 - 2);
    *(_OWORD *)(v24 - 16) = *(v26 - 1);
    --v25;
  }
  while ( v25 );
  *(_OWORD *)v24 = *v26;
  *(_OWORD *)(v24 + 16) = v26[1];
  *(_OWORD *)(v24 + 32) = v26[2];
  *(_OWORD *)(v24 + 48) = v26[3];
  *(_QWORD *)(v24 + 64) = *((_QWORD *)v26 + 8);
  if ( *((__int128 **)a1 + 30) == a1 + 14 )
    *(_QWORD *)(v22 + 240) = v22 + 224;
  *(_BYTE *)(v22 + 177) |= 1u;
  v28 = *(_BYTE *)(v22 + 176);
  *(_QWORD *)v22 = 0LL;
  if ( (v28 & 0x10) != 0 )
  {
    v29 = *(_QWORD *)(v22 + 200);
    if ( v29 )
    {
      IppReferencePath(v29, 0LL);
      *(_BYTE *)(v22 + 176) = *(_BYTE *)(v22 + 176) & 0x9F | 0x20;
    }
    else
    {
      v30 = *(_QWORD *)(v22 + 216);
      if ( v30 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v30 + 32), 1);
        *(_BYTE *)(v22 + 176) |= 0x40u;
      }
    }
  }
  else
  {
    *(_QWORD *)(v22 + 200) = 0LL;
    *(_BYTE *)(v22 + 176) = v28 & 0xDF;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v22 + 216) + 4LL));
    *(_BYTE *)(v22 + 176) |= 0x40u;
  }
  v31 = *(_QWORD *)(v22 + 208);
  if ( v31 )
  {
    if ( *(_DWORD *)v31 == 1634496585 )
    {
      v32 = *(_QWORD *)(v31 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v32
                                        + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v31 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v31 + 4));
    }
    *(_BYTE *)(v22 + 176) |= 0x80u;
  }
  v33 = *((_QWORD *)a1 + 40);
  if ( v33 && _InterlockedIncrement64((volatile signed __int64 *)(v33 + 8)) <= 1 )
    __fastfail(0xEu);
  v34 = v74;
  *(_WORD *)(a2 + 142) = 0;
  *(_WORD *)(a2 + 138) = __ROR2__(v34, 8);
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 136);
  DataBuffer[4] = *(_DWORD *)(a2 + 152);
  memmove(DataBuffer + 5, *(const void **)(a2 + 96), *(unsigned __int16 *)(a2 + 104));
  v35 = *(_QWORD *)(v17 + 8);
  if ( (*(_BYTE *)(v35 + 10) & 5) != 0 )
    v36 = *(char **)(v35 + 24);
  else
    v36 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000000u);
  v37 = &v36[*(unsigned int *)(v17 + 16)];
  v38 = (unsigned __int8)(4 * (*v37 & 0xF));
  if ( v38 > 0x14 )
  {
    v39 = *(_QWORD *)(v17 + 8);
    if ( (*(_BYTE *)(v39 + 10) & 5) != 0 )
      v40 = *(char **)(v39 + 24);
    else
      v40 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v39, 0, MmCached, 0LL, 0, 0x40000000u);
    v37 = &v40[*(unsigned int *)(v17 + 16)];
  }
  *((_WORD *)v37 + 5) = 0;
  v41 = (unsigned __int16)tcpxsum(0LL, v37, v38);
  if ( v41 != 0xFFFF )
    LOWORD(v41) = ~(_WORD)v41;
  *((_WORD *)v37 + 5) = v41;
  v42 = *(_DWORD *)(a2 + 176);
  v43 = (v42 >> 3) & 1;
  if ( ((v42 >> 3) & 1) != 0 )
  {
    v44 = v42 & 1;
    if ( (v42 & 1) == 0 && (v42 & 6) != 6 )
    {
      v23 = v44 + 3;
      goto LABEL_66;
    }
    v45 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_65;
    }
    v46 = 14LL;
LABEL_64:
    WPP_SF_DDDD(
      *((_QWORD *)v45 + 3),
      v46,
      &WPP_cdd2b7b660183e1673e04a612f6ec01d_Traceguids,
      v43,
      (v42 >> 2) & 1,
      (v42 >> 1) & 1,
      v44);
    goto LABEL_65;
  }
  if ( (v42 & 6) == 6 || (v42 & 6) != 0 && (v42 & 1) != 0 )
  {
    v45 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_65;
    }
    v46 = 15LL;
    v44 = v42 & 1;
    v43 = 0LL;
    goto LABEL_64;
  }
  v47 = (v42 & 0xF) - 1;
  if ( v47 )
  {
    v48 = v47 - 1;
    if ( !v48 )
    {
      v23 = 1;
      goto LABEL_66;
    }
    v49 = v48 - 2;
    if ( !v49 )
      goto LABEL_66;
    if ( v49 == 4 )
    {
      v23 = 3;
      goto LABEL_66;
    }
  }
LABEL_65:
  v23 = 0;
LABEL_66:
  *(_DWORD *)(v17 + 92) ^= ((unsigned __int8)v23 ^ (unsigned __int8)*(_DWORD *)(v17 + 92)) & 3;
  *(_DWORD *)(v22 + 308) = *(_DWORD *)(a2 + 216);
  v50 = *(_BYTE *)(a2 + 220);
  *(_BYTE *)(v22 + 176) |= 8u;
  *(_BYTE *)(v22 + 304) = v50;
  *(_QWORD *)(v22 + 8) = v14;
  *(_QWORD *)(v22 + 272) = v69;
  if ( *(_QWORD *)(v22 + 240) != v22 + 224 )
    *(_QWORD *)(v22 + 240) = v69 + 4;
  if ( (unsigned int)EvaluateCurrentState(&g_Feature_2715534649_61679670_FeatureDescriptorDetails) )
    *(_QWORD *)(v22 + 256) = *(_QWORD *)(v22 + 272) + 12LL;
  v51 = v73;
  v52 = v10 + 2549;
  *(_DWORD *)(a2 + 68) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), v51);
  v53 = KeAcquireSpinLockRaiseToDpc(v10 + 2549);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 48));
  if ( *(_DWORD *)(a2 + 68) != 2 )
  {
    v54 = (_RTL_DYNAMIC_HASH_TABLE *)(v52 + 1);
    if ( *(_DWORD *)(a2 + 64) != 1 )
      v54 = (_RTL_DYNAMIC_HASH_TABLE *)(v52 + 6);
    RtlRemoveEntryHashTable(v54, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, 0LL);
    v55 = (__int64 *)(a2 + 24);
    if ( (__int64 *)*v55 != v55 )
    {
      v56 = v52[11];
      *(_DWORD *)(a2 + 44) = 0;
      if ( *(_DWORD *)(a2 + 40) )
      {
        RtlCleanupTimerWheelEntry(v56, a2 + 24, &v72);
      }
      else
      {
        v57 = (__int64 *)*v55;
        v58 = *(__int64 ***)(a2 + 32);
        if ( *(__int64 **)(*v55 + 8) != v55 || *v58 != v55 )
          __fastfail(3u);
        *v58 = v57;
        v57[1] = (__int64)v58;
      }
      *v55 = 0LL;
      *(_QWORD *)(a2 + 32) = 0LL;
      *(_QWORD *)(a2 + 40) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a2 + 24, 0LL, 0LL);
    }
    KeAcquireSpinLockAtDpcLevel(v52 + 12);
    *((_DWORD *)v52 + 26) -= *(_DWORD *)(a2 + 72);
    KeReleaseSpinLockFromDpcLevel(v52 + 12);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 48));
  KeReleaseSpinLock(v52, v53);
  for ( i = *(__int64 ***)(a2 + 112); i; i = (__int64 **)*i )
    NetioExpandNetBuffer(v17, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v17 + 24) > v74 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_da802fbde5b3394a830396f28c3799bb_Traceguids);
    }
    IppCompleteAndFreePacketList((_QWORD *)v22, 0);
    v12 = v67;
    goto LABEL_111;
  }
  v12 = v67;
  ++*(_DWORD *)(v68 + 4);
  LODWORD(v60) = 0;
  ++*(_DWORD *)(v67 + 136);
  v61 = *(_QWORD *)(a2 + 192);
  if ( !v61 || (v60 = IpSecSetSecurityContext(v14, v61)) == 0 )
    *(_QWORD *)(a2 + 192) = 0LL;
  if ( (int)v60 >= 0 )
  {
    if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v14) < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_da802fbde5b3394a830396f28c3799bb_Traceguids);
    }
    *(_QWORD *)(v14 + 272) = *(unsigned int *)(a2 + 200);
    if ( (a1[11] & 8) == 0 )
    {
      v66 = *(_QWORD *)(v22 + 192);
      v70[0] = (_QWORD *)v22;
      v70[1] = (_QWORD *)v22;
      IppReceiveHeaderBatch(*(_QWORD *)(v66 + 40), v70);
      return;
    }
    PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                    (POOL_TYPE)512,
                                                    0x10uLL,
                                                    0x69777049u,
                                                    LowPoolPriority);
    v63 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      v64 = IppDeviceObject;
      PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v22;
      WorkItem = IoAllocateWorkItem(v64);
      *v63 = WorkItem;
      if ( WorkItem )
      {
        IoQueueWorkItem(WorkItem, IppReassembledReceive, DelayedWorkQueue, v63);
        return;
      }
      IppCompleteAndFreePacketList((_QWORD *)v22, 0);
      ExFreePoolWithTag(v63, 0);
    }
    else
    {
      IppCompleteAndFreePacketList((_QWORD *)v22, 0);
    }
    goto LABEL_108;
  }
  IppCompleteAndFreePacketList((_QWORD *)v22, 0);
LABEL_111:
  ++*(_DWORD *)(v68 + 8);
  ++*(_DWORD *)(v12 + 140);
}
