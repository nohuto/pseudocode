/*
 * XREFs of Ipv4pReassembleDatagram @ 0x1C00B2EA0
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C001F9C0 (IppReceiveHeaderBatch.c)
 *     IpSecSetSecurityContext @ 0x1C00592AC (IpSecSetSecurityContext.c)
 *     IppReferencePath @ 0x1C007048C (IppReferencePath.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     tcpxsum @ 0x1C00C10E0 (tcpxsum.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 *     IppDeleteFromReassemblySet @ 0x1C01756C4 (IppDeleteFromReassemblySet.c)
 *     IppRemoveFromReassemblySet @ 0x1C0176638 (IppRemoveFromReassemblySet.c)
 *     WPP_SF_DDDD @ 0x1C0176734 (WPP_SF_DDDD.c)
 */

void __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  ULONG v6; // ebx
  _QWORD *v8; // r10
  _QWORD *v9; // r12
  __int64 LockArray_high; // r9
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // r13
  __int64 v14; // rbp
  unsigned int v15; // eax
  _DWORD *DataBuffer; // rbx
  __int64 v17; // rax
  __int64 v18; // rdi
  int v19; // r15d
  _OWORD *v20; // rcx
  __int64 v21; // r8
  __int128 *v22; // rdx
  __int128 v23; // xmm0
  char v24; // al
  __int64 v25; // rax
  __int64 v26; // r8
  __int16 v27; // ax
  __int64 v28; // rcx
  char *v29; // rax
  char *v30; // rbx
  unsigned int v31; // r14d
  int v32; // edx
  unsigned int v33; // r9d
  int v34; // r9d
  KIRQL v35; // dl
  _QWORD *v36; // r14
  KIRQL v37; // r12
  _RTL_DYNAMIC_HASH_TABLE *v38; // rcx
  __int64 *v39; // rbx
  __int64 v40; // rcx
  __int64 **i; // rbx
  __int64 v42; // r14
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  char *v51; // rax
  int v52; // r10d
  PDEVICE_OBJECT v53; // rcx
  __int64 v54; // rdx
  __int64 *v55; // rcx
  __int64 **v56; // rax
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v58; // rbx
  _DEVICE_OBJECT *v59; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v61; // r8
  __int64 v62; // [rsp+40h] [rbp-68h]
  __int64 v63; // [rsp+48h] [rbp-60h]
  _QWORD *v64[11]; // [rsp+50h] [rbp-58h] BYREF
  char v66; // [rsp+B8h] [rbp+10h] BYREF
  KIRQL v67; // [rsp+C0h] [rbp+18h]
  unsigned int v68; // [rsp+C8h] [rbp+20h]

  v67 = a3;
  v3 = *(unsigned __int16 *)(a2 + 104);
  v68 = v3 + *(_DWORD *)(a2 + 108) + 20;
  v6 = v3 + 20;
  v8 = *(_QWORD **)(*(_QWORD *)(a1 + 208) + 8LL);
  v9 = *(_QWORD **)(*v8 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v62 = *(_QWORD *)(v8[109] + 8 * LockArray_high);
  v11 = v9[2276] + 192 * LockArray_high;
  v63 = v11;
  v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v13 = v12;
  if ( !v12 )
  {
    IppDeleteFromReassemblySet(v9 + 2552, a2, a3);
LABEL_99:
    v42 = v62;
LABEL_100:
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v46, &TCPIP_MEMORY_FAILURES, v47, L"IPv4 reassembly structures (IPNG)");
    goto LABEL_103;
  }
  v14 = *(_QWORD *)(v12 + 8);
  v15 = *(_DWORD *)(v14 + 16);
  if ( v15 >= (unsigned __int16)v6 )
  {
    *(_DWORD *)(v14 + 40) -= (unsigned __int16)v6;
    *(_DWORD *)(v14 + 24) += (unsigned __int16)v6;
    *(_DWORD *)(v14 + 16) = v15 - (unsigned __int16)v6;
  }
  else if ( NdisRetreatNetBufferDataStart((PNET_BUFFER)v14, (unsigned __int16)v6, 0, NetioAllocateMdl) < 0 )
  {
LABEL_98:
    IppRemoveFromReassemblySet(v9 + 2552);
    NetioDereferenceNetBufferList(v13, 0LL, v61);
    v11 = v63;
    goto LABEL_99;
  }
  DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v14, v6, 0LL, 1u, 0);
  v17 = FsbAllocate(v9[2265]);
  v18 = v17;
  if ( !v17 )
    goto LABEL_98;
  v19 = 2;
  v20 = (_OWORD *)v17;
  v21 = 2LL;
  v22 = (__int128 *)a1;
  do
  {
    v20 += 8;
    v23 = *v22;
    v22 += 8;
    *(v20 - 8) = v23;
    *(v20 - 7) = *(v22 - 7);
    *(v20 - 6) = *(v22 - 6);
    *(v20 - 5) = *(v22 - 5);
    *(v20 - 4) = *(v22 - 4);
    *(v20 - 3) = *(v22 - 3);
    *(v20 - 2) = *(v22 - 2);
    *(v20 - 1) = *(v22 - 1);
    --v21;
  }
  while ( v21 );
  *v20 = *v22;
  v20[1] = v22[1];
  v20[2] = v22[2];
  v20[3] = v22[3];
  if ( *(_QWORD *)(a1 + 240) == a1 + 224 )
    *(_QWORD *)(v17 + 240) = v17 + 224;
  *(_BYTE *)(v17 + 177) |= 1u;
  v24 = *(_BYTE *)(v17 + 176);
  *(_QWORD *)v18 = 0LL;
  if ( (v24 & 0x10) == 0 )
  {
    *(_QWORD *)(v18 + 200) = 0LL;
    *(_BYTE *)(v18 + 176) = v24 & 0xDF;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 216) + 4LL));
LABEL_11:
    *(_BYTE *)(v18 + 176) |= 0x40u;
    goto LABEL_12;
  }
  v48 = *(_QWORD *)(v18 + 200);
  if ( v48 )
  {
    IppReferencePath(v48);
    *(_BYTE *)(v18 + 176) = *(_BYTE *)(v18 + 176) & 0x9F | 0x20;
  }
  else
  {
    v49 = *(_QWORD *)(v18 + 216);
    if ( v49 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v49 + 32), 1);
      goto LABEL_11;
    }
  }
LABEL_12:
  v25 = *(_QWORD *)(v18 + 208);
  if ( v25 )
  {
    if ( *(_DWORD *)v25 == 1634496585 )
    {
      v26 = *(_QWORD *)(v25 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v26
                                        + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v25 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 4));
    }
    *(_BYTE *)(v18 + 176) |= 0x80u;
  }
  v27 = v68;
  *(_WORD *)(a2 + 142) = 0;
  *(_WORD *)(a2 + 138) = __ROR2__(v27, 8);
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 136);
  DataBuffer[4] = *(_DWORD *)(a2 + 152);
  memmove(DataBuffer + 5, *(const void **)(a2 + 96), *(unsigned __int16 *)(a2 + 104));
  v28 = *(_QWORD *)(v14 + 8);
  if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
    v29 = *(char **)(v28 + 24);
  else
    v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
  v30 = &v29[*(unsigned int *)(v14 + 16)];
  v31 = (unsigned __int8)(4 * (*v30 & 0xF));
  if ( v31 > 0x14 )
  {
    v50 = *(_QWORD *)(v14 + 8);
    if ( (*(_BYTE *)(v50 + 10) & 5) != 0 )
      v51 = *(char **)(v50 + 24);
    else
      v51 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v50, 0, MmCached, 0LL, 0, 0x40000000u);
    v30 = &v51[*(unsigned int *)(v14 + 16)];
  }
  *((_WORD *)v30 + 5) = 0;
  v32 = (unsigned __int16)tcpxsum(0LL, v30, v31);
  if ( v32 != 0xFFFF )
    LOWORD(v32) = ~(_WORD)v32;
  *((_WORD *)v30 + 5) = v32;
  v33 = *(_DWORD *)(a2 + 176);
  if ( (v33 & 8) != 0 )
  {
    v52 = *(_DWORD *)(a2 + 176) & 1;
    if ( (v33 & 1) != 0 || (v33 & 6) == 6 )
    {
      v53 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_26;
      }
      v54 = 14LL;
LABEL_69:
      WPP_SF_DDDD(
        *((_QWORD *)v53 + 3),
        v54,
        &WPP_94f31d992c6538612baab1bd87d30ffa_Traceguids,
        (v33 >> 3) & 1,
        (v33 >> 2) & 1,
        (v33 >> 1) & 1,
        v52);
      goto LABEL_26;
    }
    v19 = v52 + 3;
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 176) & 6) == 6 || (v33 & 6) != 0 && (v33 & 1) != 0 )
    {
      v53 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_26;
      }
      v54 = 15LL;
      v52 = *(_DWORD *)(a2 + 176) & 1;
      goto LABEL_69;
    }
    v34 = *(_DWORD *)(a2 + 176) & 0xF;
    if ( v34 == 1 )
    {
LABEL_26:
      v19 = 0;
      goto LABEL_27;
    }
    if ( v34 == 2 )
    {
      v19 = 1;
    }
    else if ( v34 != 4 )
    {
      v19 = 3;
      if ( v34 != 8 )
        v19 = 0;
    }
  }
LABEL_27:
  v35 = v67;
  v36 = v9 + 2552;
  *(_DWORD *)(v14 + 92) = v19 | *(_DWORD *)(v14 + 92) & 0xFFFFFFFC;
  *(_BYTE *)(v18 + 176) |= 8u;
  *(_QWORD *)(v18 + 8) = v13;
  *(_DWORD *)(a2 + 68) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), v35);
  v37 = KeAcquireSpinLockRaiseToDpc(v9 + 2552);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 48));
  if ( *(_DWORD *)(a2 + 68) != 2 )
  {
    if ( *(_DWORD *)(a2 + 64) == 1 )
      v38 = (_RTL_DYNAMIC_HASH_TABLE *)(v36 + 1);
    else
      v38 = (_RTL_DYNAMIC_HASH_TABLE *)(v36 + 6);
    RtlRemoveEntryHashTable(v38, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, 0LL);
    v39 = (__int64 *)(a2 + 24);
    if ( (__int64 *)*v39 != v39 )
    {
      v40 = v36[11];
      *(_DWORD *)(a2 + 44) = 0;
      if ( *(_DWORD *)(a2 + 40) )
      {
        RtlCleanupTimerWheelEntry(v40, a2 + 24, &v66);
      }
      else
      {
        v55 = (__int64 *)*v39;
        v56 = *(__int64 ***)(a2 + 32);
        if ( *(__int64 **)(*v39 + 8) != v39 || *v56 != v39 )
          __fastfail(3u);
        *v56 = v55;
        v55[1] = (__int64)v56;
      }
      *v39 = 0LL;
      *(_QWORD *)(a2 + 32) = 0LL;
      *(_QWORD *)(a2 + 40) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a2 + 24, 0LL, 0LL);
    }
    KeAcquireSpinLockAtDpcLevel(v36 + 12);
    *((_DWORD *)v36 + 26) -= *(_DWORD *)(a2 + 72);
    KeReleaseSpinLockFromDpcLevel(v36 + 12);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 48));
  KeReleaseSpinLock(v36, v37);
  for ( i = *(__int64 ***)(a2 + 112); i; i = (__int64 **)*i )
    NetioExpandNetBuffer(v14, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v14 + 24) > v68 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
    }
    IppCompleteAndFreePacketList(v18, 0);
    v11 = v63;
    v42 = v62;
    goto LABEL_103;
  }
  v42 = v62;
  v11 = v63;
  LODWORD(v43) = 0;
  ++*(_DWORD *)(v62 + 4);
  ++*(_DWORD *)(v63 + 136);
  v44 = *(_QWORD *)(a2 + 192);
  if ( !v44 || (v43 = IpSecSetSecurityContext(v13, v44)) == 0 )
    *(_QWORD *)(a2 + 192) = 0LL;
  if ( (int)v43 >= 0 )
  {
    if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v13) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_efe20ccdb34831df481bb69588e293f1_Traceguids);
    }
    *(_QWORD *)(v13 + 272) = *(unsigned int *)(a2 + 200);
    if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
    {
      v45 = *(_QWORD *)(v18 + 192);
      v64[0] = (_QWORD *)v18;
      v64[1] = (_QWORD *)v18;
      IppReceiveHeaderBatch(*(_QWORD *)(v45 + 40), v64);
      return;
    }
    PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                    (POOL_TYPE)512,
                                                    0x10uLL,
                                                    0x69777049u,
                                                    LowPoolPriority);
    v58 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      v59 = IppDeviceObject;
      PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v18;
      WorkItem = IoAllocateWorkItem(v59);
      *v58 = WorkItem;
      if ( WorkItem )
      {
        IoQueueWorkItem(WorkItem, IppReassembledReceive, DelayedWorkQueue, v58);
        return;
      }
      IppCompleteAndFreePacketList(v18, 0);
      ExFreePoolWithTag(v58, 0);
    }
    else
    {
      IppCompleteAndFreePacketList(v18, 0);
    }
    goto LABEL_100;
  }
  IppCompleteAndFreePacketList(v18, 0);
LABEL_103:
  ++*(_DWORD *)(v42 + 8);
  ++*(_DWORD *)(v11 + 140);
}
