/*
 * XREFs of NtfsDeallocateRecord @ 0x1C010E22C
 * Callers:
 *     DeleteIndexBuffer @ 0x1C00E489C (DeleteIndexBuffer.c)
 *     NtfsDeallocateMftRecord @ 0x1C010DEB0 (NtfsDeallocateMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00E75B0 (NtfsInitializeRecordAllocation.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C010EDEC (NtfsRestartClearBitsInBitMap.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, _DWORD *Bcb, ULONG a3, __int64 *a4)
{
  __int64 v7; // rdi
  int v8; // r9d
  __int64 v9; // r12
  int v10; // ecx
  ULONG v11; // edx
  int v12; // esi
  __int64 v13; // r13
  ULONG v14; // esi
  ULONG v15; // ebx
  ULONG v16; // eax
  int v17; // esi
  int v18; // r9d
  _SLIST_ENTRY *v19; // rbx
  _SLIST_ENTRY *i; // rax
  PSLIST_ENTRY v21; // rsi
  PSLIST_ENTRY *v22; // rcx
  _SLIST_ENTRY *v23; // rax
  _SLIST_ENTRY **v24; // rcx
  __int64 v25; // rax
  ULONG v26; // ebx
  ULONG v27; // esi
  ULONG v28; // edx
  __int64 v29; // rbx
  ULONG LastBackwardRunClear; // eax
  ULONG v31; // ebx
  __int64 v32; // r8
  __int64 v33; // rdx
  int v34; // ecx
  int v35; // eax
  unsigned int v36; // r12d
  _SLIST_ENTRY *PoolWithTag; // rbx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY *v39; // rax
  _SLIST_ENTRY *v40; // rdx
  PSLIST_ENTRY *v41; // rcx
  _SLIST_ENTRY **v42; // rcx
  _SLIST_ENTRY *v43; // rcx
  _SLIST_ENTRY **v44; // rdx
  signed __int64 v45; // rdx
  bool v46; // zf
  signed __int64 v47; // rsi
  __int64 v48; // rsi
  int v49; // edx
  signed __int64 v50; // rcx
  bool v51; // zf
  signed __int64 v52; // r12
  int v54; // [rsp+28h] [rbp-F0h]
  PVOID Bcba; // [rsp+70h] [rbp-A8h] BYREF
  ULONG v56; // [rsp+78h] [rbp-A0h]
  ULONG StartingRunIndex; // [rsp+7Ch] [rbp-9Ch] BYREF
  ULONG FromIndex[2]; // [rsp+80h] [rbp-98h] BYREF
  int v59; // [rsp+88h] [rbp-90h]
  ULONG v60; // [rsp+8Ch] [rbp-8Ch]
  unsigned int v61; // [rsp+90h] [rbp-88h]
  __int64 v62; // [rsp+98h] [rbp-80h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-78h]
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-70h] BYREF
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-58h]
  __int64 v67; // [rsp+C8h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D0h] [rbp-48h] BYREF
  char v69; // [rsp+128h] [rbp+10h] BYREF
  ULONG v70; // [rsp+130h] [rbp+18h]
  __int64 *v71; // [rsp+138h] [rbp+20h]

  v71 = a4;
  v70 = a3;
  v61 = 0;
  Bcba = 0LL;
  v7 = *(_QWORD *)Bcb;
  v67 = *(_QWORD *)Bcb;
  if ( a3 < 0x10 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 176) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271234, 0, v54);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD100042382LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271234LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271234LL);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
  v56 = 0;
  v9 = *(_QWORD *)(v7 + 176);
  v66 = v9;
  v10 = Bcb[7];
  v59 = v10;
  v11 = Bcb[9];
  v60 = v11;
  v12 = Bcb[8];
  if ( !*((_QWORD *)Bcb + 1) && *(_BYTE *)(*a4 + 8) )
  {
    memset(Bcb + 2, 0, 0x28uLL);
    Bcb[4] = -1;
    v10 = v59;
    v11 = v60;
  }
  if ( Bcb[4] == -1 )
    NtfsInitializeRecordAllocation(a1, v7, a4, v10, v12, v11, (PSLIST_ENTRY *)Bcb);
  v13 = *((_QWORD *)Bcb + 1);
  if ( v13 )
  {
    if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v13, 0LL, v8);
    if ( v7 != *(_QWORD *)(v9 + 48) )
      NtfsSnapshotScb(a1, v13);
    if ( !*(_QWORD *)(v13 + 264) )
      NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
    v14 = (v70 >> 3) & 0x1FFFF000;
    v56 = v14;
    v15 = v70 & 0x7FFF;
    FromIndex[0] = v15;
    v16 = (Bcb[4] >> 3) - v14;
    if ( v16 > 0x1000 )
      v16 = 4096;
    LODWORD(v62) = v16;
    v63 = v14;
    NtfsPinStream(a1, v13, (LARGE_INTEGER)v14, v16, &Bcba, (PVOID *)&BitMapBuffer);
    v17 = v62;
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v62);
    if ( !RtlAreBitsSet(&BitMapHeader, v15, 1u) )
    {
      if ( Bcba )
      {
        CcUnpinData(Bcba);
        Bcba = 0LL;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 271420, v18, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, *v71, (_LIST_ENTRY *)0xAA0004243CLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 271422LL);
      v61 = -1073741774;
      goto LABEL_39;
    }
    v62 = v15 | 0x100000000LL;
    NtfsWriteLog(a1, v13, Bcba, 22, &v62, 8, 21, &v62, 8, v63, 0, 0, v17);
  }
  else
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*a4 + *(unsigned __int16 *)(*a4 + 20)), Bcb[4]);
    v69 = ~BitMask[v70 & 7] & *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v70 >> 3));
  }
  v19 = (_SLIST_ENTRY *)(a1 + 128);
  for ( i = *(_SLIST_ENTRY **)(a1 + 128); ; i = i->Next )
  {
    v21 = 0LL;
    if ( i == v19 )
      break;
    v21 = i - 1;
    if ( i[1].Next == (_SLIST_ENTRY *)v7 )
      break;
  }
  if ( !v21 )
  {
    ++unk_1C0088D94;
    v21 = ExpInterlockedPopEntrySList(&NtfsDeallocatedRecordsLookasideList);
    if ( !v21 )
    {
      ++unk_1C0088D98;
      v21 = (PSLIST_ENTRY)_guard_dispatch_icall_fptr();
    }
    v22 = *(PSLIST_ENTRY **)(v7 + 552);
    if ( *v22 != (PSLIST_ENTRY)(v7 + 544) )
      __fastfail(3u);
    v21->Next = (_SLIST_ENTRY *)(v7 + 544);
    *((_QWORD *)&v21->Next + 1) = v22;
    *v22 = v21;
    *(_QWORD *)(v7 + 552) = v21;
    v23 = v21 + 1;
    v24 = *(_SLIST_ENTRY ***)(a1 + 136);
    if ( *v24 != v19 )
      __fastfail(3u);
    v23->Next = v19;
    *((_QWORD *)&v21[1].Next + 1) = v24;
    *v24 = v23;
    *(_QWORD *)(a1 + 136) = v23;
    v21[2].Next = (_SLIST_ENTRY *)v7;
    *((_DWORD *)&v21[2].Next + 2) = 32;
    *((_DWORD *)&v21[2].Next + 3) = 0;
  }
  v25 = *((unsigned int *)&v21[2].Next + 2);
  if ( *((_DWORD *)&v21[2].Next + 3) == (_DWORD)v25 )
  {
    v36 = 8 * v25;
    v63 = 8 * v25;
    if ( (unsigned __int64)(8 * v25) > 0xFFFFFFFF )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 271517LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v36 + 48 < v36 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 271521LL);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, v36 + 48, 0x4246744Eu);
    memset(PoolWithTag, 0, v36 + 48);
    memmove(PoolWithTag, v21, (v36 >> 1) + 48);
    *((_DWORD *)&PoolWithTag[2].Next + 2) = 2 * *((_DWORD *)&v21[2].Next + 2);
    Next = v21->Next;
    v39 = (PSLIST_ENTRY *)*((_QWORD *)&v21->Next + 1);
    if ( *(&v21->Next->Next + 1) != v21 || *v39 != v21 )
      __fastfail(3u);
    *v39 = Next;
    *((_QWORD *)&Next->Next + 1) = v39;
    v40 = v21[1].Next;
    v41 = (PSLIST_ENTRY *)*((_QWORD *)&v21[1].Next + 1);
    if ( *(&v40->Next + 1) != &v21[1] || *v41 != &v21[1] )
      __fastfail(3u);
    *v41 = v40;
    *((_QWORD *)&v40->Next + 1) = v41;
    v42 = *(_SLIST_ENTRY ***)(v7 + 552);
    if ( *v42 != (_SLIST_ENTRY *)(v7 + 544) )
      __fastfail(3u);
    PoolWithTag->Next = (_SLIST_ENTRY *)(v7 + 544);
    *((_QWORD *)&PoolWithTag->Next + 1) = v42;
    *v42 = PoolWithTag;
    *(_QWORD *)(v7 + 552) = PoolWithTag;
    v43 = PoolWithTag + 1;
    v44 = *(_SLIST_ENTRY ***)(a1 + 136);
    if ( *v44 != (_SLIST_ENTRY *)(a1 + 128) )
      __fastfail(3u);
    v43->Next = (_SLIST_ENTRY *)(a1 + 128);
    *((_QWORD *)&PoolWithTag[1].Next + 1) = v44;
    *v44 = v43;
    *(_QWORD *)(a1 + 136) = v43;
    if ( *((_DWORD *)&v21[2].Next + 2) == 32 )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v21);
    else
      ExFreePoolWithTag(v21, 0);
    v21 = PoolWithTag;
    v9 = v66;
  }
  v26 = v70;
  *((_DWORD *)&v21[3].Next + (unsigned int)(*((_DWORD *)&v21[2].Next + 3))++) = v70;
  if ( v13 )
  {
    v27 = FromIndex[0];
    NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, FromIndex[0], 1LL);
    if ( v26 == Bcb[6] )
    {
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v27, &StartingRunIndex);
      v31 = v56;
      while ( LastBackwardRunClear == v27 + 1 && v31 )
      {
        v31 -= 4096;
        v56 = v31;
        v27 = 0x7FFF;
        if ( Bcba )
        {
          CcUnpinData(Bcba);
          Bcba = 0LL;
        }
        NtfsMapStream(a1, v13, (LARGE_INTEGER)v31, 0x1000u, &Bcba, (PVOID *)&BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 0x8000u);
        LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex);
      }
      v26 = v70;
    }
    if ( Bcba )
    {
      CcUnpinData(Bcba);
      Bcba = 0LL;
    }
  }
  else
  {
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(v7 + 168),
      v26 >> 3,
      &v69,
      1u,
      0,
      0,
      0,
      0,
      v71);
    if ( v26 == Bcb[6] )
      RtlFindLastBackwardRunClear(&BitMapHeader, v26, &StartingRunIndex);
  }
  ++Bcb[5];
  if ( v26 == Bcb[6] )
  {
    v28 = StartingRunIndex - 1 + 8 * v56;
    Bcb[6] = v28;
    v29 = v59 * (__int64)(int)(v28 + 1);
    if ( v7 == *(_QWORD *)(v9 + 48) )
      goto LABEL_39;
    v32 = *(_QWORD *)(v7 + 24);
    if ( v32 <= v59 * (__int64)(int)(v28 + v60 + 1) || v7 == *(_QWORD *)(v9 + 192) && v29 < 0x10000 )
      goto LABEL_39;
    LODWORD(v33) = v59 * (v28 + 1);
    *(_QWORD *)FromIndex = v29;
    if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
    {
      LODWORD(v33) = v32;
      if ( v32 + 8 < *(_QWORD *)(*(_QWORD *)(v7 + 480) + 24LL) )
      {
        *(_QWORD *)FromIndex = v32;
      }
      else
      {
        v33 = v32 - (unsigned int)(*(_DWORD *)(v9 + 348) << 7);
        *(_QWORD *)FromIndex = v33;
        if ( v33 < v29 )
        {
          LODWORD(v33) = v29;
          *(_QWORD *)FromIndex = v29;
        }
      }
    }
    if ( *(_DWORD *)(v7 + 240) == 160 )
    {
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v7 + 272) + 16LL),
        (PLARGE_INTEGER)FromIndex,
        *(_DWORD *)(v7 + 32) - v33,
        &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    }
    NtfsDeleteAllocation(a1, -1, 1, 0);
    if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 271746LL);
    v34 = *(_DWORD *)(v7 + 184);
    if ( (v34 & 0x20000) == 0 )
    {
LABEL_52:
      *(_QWORD *)(v7 + 40) = v29;
      v35 = *(_DWORD *)(v7 + 184);
      if ( (v35 & 0x20000) == 0 || *(_QWORD *)(v7 + 32) >= v29 )
        goto LABEL_53;
      v48 = *(_QWORD *)(v7 + 448);
      if ( v29 < v48 )
        v48 = v29;
      if ( v48 <= v29 )
        goto LABEL_53;
      if ( (v35 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 271747LL);
      v49 = *(_DWORD *)(v7 + 184);
      if ( (v49 & 0x20000) != 0 )
      {
        v50 = *(_QWORD *)(v7 + 448);
        if ( v50 < v48 )
        {
          v51 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
          goto LABEL_132;
        }
        if ( *(_QWORD *)(v7 + 40) > v48 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && v48 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v52 = (v48 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v52 < v50 )
            {
              if ( (v49 & 0x200) != 0 && v50 != v52 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 271747LL);
              *(_QWORD *)(v7 + 448) = v52;
            }
            goto LABEL_136;
          }
          if ( (v49 & 0x200) == 0 )
            goto LABEL_135;
          v51 = v50 == v48;
LABEL_132:
          if ( !v51 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 271747LL);
LABEL_135:
          *(_QWORD *)(v7 + 448) = v48;
        }
      }
LABEL_136:
      *(_QWORD *)(v7 + 40) = v48;
LABEL_53:
      *(_QWORD *)(v7 + 32) = v29;
      NtfsWriteFileSizes(a1, v7, 0LL, 0, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v7 + 264), v7, (struct _CC_FILE_SIZES *)(v7 + 24));
      ++*(_DWORD *)(v7 + 660);
LABEL_39:
      v26 = v70;
      goto LABEL_137;
    }
    v45 = *(_QWORD *)(v7 + 448);
    if ( v45 >= v29 )
    {
      if ( *(_QWORD *)(v7 + 40) <= v29 )
        goto LABEL_52;
      if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v47 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v47 < v45 )
        {
          if ( (v34 & 0x200) != 0 && v45 != v47 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 271746LL);
          *(_QWORD *)(v7 + 448) = v47;
        }
        goto LABEL_52;
      }
      if ( (v34 & 0x200) == 0 )
      {
LABEL_110:
        *(_QWORD *)(v7 + 448) = v29;
        goto LABEL_52;
      }
      v46 = v45 == v29;
    }
    else
    {
      v46 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
    }
    if ( !v46 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 271746LL);
    goto LABEL_110;
  }
LABEL_137:
  NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
  if ( Bcba )
    CcUnpinData(Bcba);
  if ( Bcb[11] > v26 )
    Bcb[11] = v26;
  return v61;
}
