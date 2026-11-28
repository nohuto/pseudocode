/*
 * XREFs of NtfsDeallocateRecord @ 0x1C00A9C00
 * Callers:
 *     DeleteIndexBuffer @ 0x1C00A82B0 (DeleteIndexBuffer.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A9738 (NtfsDeallocateMftRecord.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00A7FC0 (NtfsInitializeRecordAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00D86C4 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsMapStream @ 0x1C00D9A00 (NtfsMapStream.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, _DWORD *Bcb, ULONG a3, __int64 *a4)
{
  __int64 v7; // rdi
  int v8; // r9d
  __int64 v9; // rsi
  int v10; // edx
  ULONG v11; // r8d
  int v12; // ecx
  __int64 v13; // r13
  ULONG v14; // ebx
  ULONG v15; // esi
  unsigned int v16; // eax
  int v17; // ebx
  int v18; // r9d
  _QWORD *v19; // r12
  _QWORD *i; // rax
  _QWORD *v21; // rsi
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rax
  ULONG v26; // ebx
  ULONG v27; // esi
  __int64 v28; // r8
  ULONG v29; // edx
  __int64 v30; // rbx
  ULONG LastBackwardRunClear; // eax
  ULONG v32; // ebx
  __int64 v33; // rdx
  int v34; // ecx
  int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // eax
  size_t v38; // rbx
  _QWORD *PoolWithTag; // rax
  size_t v40; // r8
  _QWORD *v41; // rbx
  _QWORD *v42; // rcx
  PVOID *v43; // rax
  _QWORD **v44; // rdx
  PVOID *v45; // rcx
  _QWORD *v46; // rcx
  _QWORD *v47; // rax
  _QWORD *v48; // rcx
  signed __int64 v49; // rdx
  bool v50; // zf
  signed __int64 v51; // rsi
  __int64 v52; // rsi
  int v53; // edx
  signed __int64 v54; // rcx
  bool v55; // zf
  signed __int64 v56; // r12
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  int v59; // [rsp+28h] [rbp-F0h]
  PVOID Bcba; // [rsp+70h] [rbp-A8h] BYREF
  ULONG v61; // [rsp+78h] [rbp-A0h]
  ULONG StartingRunIndex; // [rsp+7Ch] [rbp-9Ch] BYREF
  __int64 v63; // [rsp+80h] [rbp-98h] BYREF
  ULONG FromIndex[2]; // [rsp+88h] [rbp-90h] BYREF
  int v65; // [rsp+90h] [rbp-88h]
  ULONG v66; // [rsp+94h] [rbp-84h]
  unsigned int v67; // [rsp+98h] [rbp-80h]
  __int64 v68; // [rsp+A0h] [rbp-78h]
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-70h] BYREF
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-58h]
  __int64 v72; // [rsp+C8h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D0h] [rbp-48h] BYREF
  int v74; // [rsp+128h] [rbp+10h] BYREF
  ULONG v75; // [rsp+130h] [rbp+18h]
  __int64 v76; // [rsp+138h] [rbp+20h]

  v76 = (__int64)a4;
  v75 = a3;
  v67 = 0;
  Bcba = 0LL;
  v7 = *(_QWORD *)Bcb;
  v72 = *(_QWORD *)Bcb;
  if ( a3 < 0x10 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 176) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 270822, 0, v59);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD1000421E6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 270822LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270822LL);
  }
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v61 = 0;
  v9 = *(_QWORD *)(v7 + 176);
  v71 = v9;
  v10 = Bcb[7];
  v65 = v10;
  v11 = Bcb[9];
  v66 = v11;
  v12 = Bcb[8];
  v74 = v12;
  if ( !*((_QWORD *)Bcb + 1) && *(_BYTE *)(*a4 + 8) )
  {
    memset(Bcb + 2, 0, 0x28uLL);
    Bcb[4] = -1;
    v12 = v74;
    v10 = v65;
    v11 = v66;
  }
  if ( Bcb[4] == -1 )
    NtfsInitializeRecordAllocation(a1, v7, a4, v10, v12, v11, (__int64 *)Bcb);
  v13 = *((_QWORD *)Bcb + 1);
  if ( v13 )
  {
    if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v13, 0LL, v8);
    if ( v7 != *(_QWORD *)(v9 + 48) )
      NtfsSnapshotScb(a1, v13);
    if ( !*(_QWORD *)(v13 + 264) )
      NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
    v14 = (v75 >> 3) & 0x1FFFF000;
    v61 = v14;
    v15 = v75 & 0x7FFF;
    FromIndex[0] = v15;
    v16 = (Bcb[4] >> 3) - v14;
    if ( v16 > 0x1000 )
      v16 = 4096;
    LODWORD(v63) = v16;
    v68 = v14;
    NtfsPinStream(a1, v13, v14);
    v17 = v63;
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v63);
    if ( !RtlAreBitsSet(&BitMapHeader, v15, 1u) )
    {
      if ( Bcba )
      {
        CcUnpinData(Bcba);
        Bcba = 0LL;
      }
      NtfsAttachCorruption_BadFRS(a1, 2, 271008, v18, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, *a4, (_LIST_ENTRY *)0xAA000422A0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 271010LL);
      v67 = -1073741774;
      goto LABEL_31;
    }
    v63 = v15 | 0x100000000LL;
    NtfsWriteLog(a1, v13, (_DWORD)Bcba, 22, (__int64)&v63, 8, 21, (__int64)&v63, 8, v68, 0, 0, v17);
  }
  else
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*a4 + *(unsigned __int16 *)(*a4 + 20)), Bcb[4]);
    LOBYTE(v74) = ~BitMask[v75 & 7] & *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v75 >> 3));
  }
  v19 = (_QWORD *)(a1 + 128);
  for ( i = *(_QWORD **)(a1 + 128); ; i = (_QWORD *)*i )
  {
    v21 = 0LL;
    if ( i == v19 )
      break;
    v21 = i - 2;
    if ( i[2] == v7 )
      break;
  }
  if ( !v21 )
  {
    v21 = ExAllocateFromNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList);
    v22 = *(_QWORD **)(v7 + 544);
    if ( *v22 != v7 + 536 )
      __fastfail(3u);
    *v21 = v7 + 536;
    v21[1] = v22;
    *v22 = v21;
    *(_QWORD *)(v7 + 544) = v21;
    v23 = v21 + 2;
    v24 = *(_QWORD **)(a1 + 136);
    if ( (_QWORD *)*v24 != v19 )
      __fastfail(3u);
    *v23 = v19;
    v21[3] = v24;
    *v24 = v23;
    *(_QWORD *)(a1 + 136) = v23;
    v21[4] = v7;
    *((_DWORD *)v21 + 10) = 32;
    *((_DWORD *)v21 + 11) = 0;
  }
  v25 = *((unsigned int *)v21 + 10);
  if ( *((_DWORD *)v21 + 11) == (_DWORD)v25 )
  {
    v36 = 8 * v25;
    v63 = 8 * v25;
    v68 = 8 * v25;
    if ( (unsigned __int64)(8 * v25) > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 271105LL);
      ExRaiseStatus(-1073741437);
    }
    v37 = v36 + 48;
    if ( v36 + 48 < v36 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 271109LL);
      ExRaiseStatus(-1073741437);
    }
    v38 = v37;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v37, 0x4246744Eu);
    v40 = v38;
    v41 = PoolWithTag;
    memset(PoolWithTag, 0, v40);
    memmove(v41, v21, ((unsigned int)v63 >> 1) + 48);
    *((_DWORD *)v41 + 10) = 2 * *((_DWORD *)v21 + 10);
    v42 = (_QWORD *)*v21;
    v43 = (PVOID *)v21[1];
    if ( *(_QWORD **)(*v21 + 8LL) != v21 || *v43 != v21 )
      __fastfail(3u);
    *v43 = v42;
    v42[1] = v43;
    v44 = (_QWORD **)v21[2];
    v45 = (PVOID *)v21[3];
    if ( v44[1] != v21 + 2 || *v45 != v21 + 2 )
      __fastfail(3u);
    *v45 = v44;
    v44[1] = v45;
    v46 = *(_QWORD **)(v7 + 544);
    if ( *v46 != v7 + 536 )
      __fastfail(3u);
    *v41 = v7 + 536;
    v41[1] = v46;
    *v46 = v41;
    *(_QWORD *)(v7 + 544) = v41;
    v47 = v41 + 2;
    v48 = *(_QWORD **)(a1 + 136);
    if ( (_QWORD *)*v48 != v19 )
      __fastfail(3u);
    *v47 = v19;
    v41[3] = v48;
    *v48 = v47;
    *(_QWORD *)(a1 + 136) = v47;
    if ( *((_DWORD *)v21 + 10) == 32 )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v21);
    else
      ExFreePoolWithTag(v21, 0);
    v21 = v41;
  }
  v26 = v75;
  *((_DWORD *)v21 + (unsigned int)(*((_DWORD *)v21 + 11))++ + 12) = v75;
  if ( v13 )
  {
    v27 = FromIndex[0];
    NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, FromIndex[0], 1LL);
    if ( v26 == Bcb[6] )
    {
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v27, &StartingRunIndex);
      v32 = v61;
      while ( LastBackwardRunClear == v27 + 1 && v32 )
      {
        v32 -= 4096;
        v61 = v32;
        v27 = 0x7FFF;
        if ( Bcba )
        {
          CcUnpinData(Bcba);
          Bcba = 0LL;
        }
        NtfsMapStream(a1, v13, v32, 4096LL, &Bcba, &BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 0x8000u);
        LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex);
      }
      v26 = v75;
    }
    if ( Bcba )
    {
      CcUnpinData(Bcba);
      Bcba = 0LL;
    }
  }
  else
  {
    LODWORD(Length) = 1;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v7 + 168), v26 >> 3, (int)&v74, Length, 0, 0, 0, 0, v76);
    if ( v26 == Bcb[6] )
      RtlFindLastBackwardRunClear(&BitMapHeader, v26, &StartingRunIndex);
  }
  ++Bcb[5];
  if ( v26 == Bcb[6] )
  {
    v29 = StartingRunIndex - 1 + 8 * v61;
    Bcb[6] = v29;
    v30 = v65 * (__int64)(int)(v29 + 1);
    if ( v7 == *(_QWORD *)(v71 + 48) )
      goto LABEL_31;
    v28 = *(_QWORD *)(v7 + 24);
    if ( v28 <= v65 * (__int64)(int)(v29 + v66 + 1) || v7 == *(_QWORD *)(v71 + 192) && v30 < 0x10000 )
      goto LABEL_31;
    LODWORD(v33) = v65 * (v29 + 1);
    *(_QWORD *)FromIndex = v30;
    if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
    {
      LODWORD(v33) = v28;
      if ( v28 + 8 < *(_QWORD *)(*(_QWORD *)(v7 + 480) + 24LL) )
      {
        *(_QWORD *)FromIndex = v28;
      }
      else
      {
        v33 = v28 - (unsigned int)(*(_DWORD *)(v71 + 348) << 7);
        *(_QWORD *)FromIndex = v33;
        if ( v33 < v30 )
        {
          LODWORD(v33) = v30;
          *(_QWORD *)FromIndex = v30;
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
    NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
    if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 271334LL);
    v34 = *(_DWORD *)(v7 + 184);
    if ( (v34 & 0x20000) == 0 )
    {
LABEL_49:
      *(_QWORD *)(v7 + 40) = v30;
      v35 = *(_DWORD *)(v7 + 184);
      if ( (v35 & 0x20000) == 0 || *(_QWORD *)(v7 + 32) >= v30 )
        goto LABEL_50;
      v52 = *(_QWORD *)(v7 + 448);
      if ( v30 < v52 )
        v52 = v30;
      if ( v52 <= v30 )
        goto LABEL_50;
      if ( (v35 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 271335LL);
      v53 = *(_DWORD *)(v7 + 184);
      if ( (v53 & 0x20000) != 0 )
      {
        v54 = *(_QWORD *)(v7 + 448);
        if ( v54 < v52 )
        {
          v55 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
          goto LABEL_129;
        }
        if ( *(_QWORD *)(v7 + 40) > v52 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && v52 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v56 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v56 < v54 )
            {
              if ( (v53 & 0x200) != 0 && v54 != v56 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 271335LL);
              *(_QWORD *)(v7 + 448) = v56;
            }
            goto LABEL_133;
          }
          if ( (v53 & 0x200) == 0 )
            goto LABEL_132;
          v55 = v54 == v52;
LABEL_129:
          if ( !v55 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 271335LL);
LABEL_132:
          *(_QWORD *)(v7 + 448) = v52;
        }
      }
LABEL_133:
      *(_QWORD *)(v7 + 40) = v52;
LABEL_50:
      *(_QWORD *)(v7 + 32) = v30;
      NtfsWriteFileSizes(a1, v7, 0, 0, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v7 + 264), (struct _CC_FILE_SIZES *)(v7 + 24));
      ++*(_DWORD *)(v7 + 652);
LABEL_31:
      v26 = v75;
      goto LABEL_134;
    }
    v49 = *(_QWORD *)(v7 + 448);
    if ( v49 >= v30 )
    {
      if ( *(_QWORD *)(v7 + 40) <= v30 )
        goto LABEL_49;
      if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && v30 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v51 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v51 < v49 )
        {
          if ( (v34 & 0x200) != 0 && v49 != v51 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 271334LL);
          *(_QWORD *)(v7 + 448) = v51;
        }
        goto LABEL_49;
      }
      if ( (v34 & 0x200) == 0 )
      {
LABEL_107:
        *(_QWORD *)(v7 + 448) = v30;
        goto LABEL_49;
      }
      v50 = v49 == v30;
    }
    else
    {
      v50 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
    }
    if ( !v50 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 271334LL);
    goto LABEL_107;
  }
LABEL_134:
  NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168), v28);
  if ( Bcba )
    CcUnpinData(Bcba);
  if ( Bcb[11] > v26 )
    Bcb[11] = v26;
  return v67;
}
