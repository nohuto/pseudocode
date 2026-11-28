/*
 * XREFs of NtfsDeallocateRecord @ 0x1C009EBAC
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x1C009E834 (NtfsDeallocateMftRecord.c)
 *     DeleteIndexBuffer @ 0x1C00F6058 (DeleteIndexBuffer.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     RtlULongAdd @ 0x1C000AA40 (RtlULongAdd.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00AF2FC (NtfsRestartClearBitsInBitMap.c)
 *     NtfsPinStream @ 0x1C00B19AC (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F9670 (NtfsInitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, _DWORD *Bcb, ULONG FromIndex, __int64 a4)
{
  __int64 v5; // rbx
  __int64 v8; // rdi
  int v9; // ecx
  DWORD LowPart; // edx
  int v11; // r12d
  __int64 v12; // r13
  unsigned int v13; // eax
  ULONG v14; // r12d
  int v15; // r9d
  _QWORD *v16; // rsi
  _QWORD *i; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  char *v20; // rcx
  _QWORD *v21; // rdx
  __int64 v22; // rax
  ULONG v23; // esi
  ULONG v24; // edx
  __int64 v25; // r13
  ULONG LastBackwardRunClear; // eax
  unsigned int v27; // esi
  LARGE_INTEGER v28; // r8
  LARGE_INTEGER v29; // rdx
  unsigned __int64 v30; // rax
  ULONG v31; // ebx
  PVOID PoolWithTag; // rax
  size_t v33; // r8
  __int64 v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  __int64 *v38; // rcx
  __int64 v39; // rcx
  __int64 *v40; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  int v43; // [rsp+28h] [rbp-100h]
  PVOID Bcba; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int v45; // [rsp+78h] [rbp-B0h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-A8h] BYREF
  ULONG pulResult; // [rsp+88h] [rbp-A0h] BYREF
  ULONG StartingRunIndex; // [rsp+8Ch] [rbp-9Ch] BYREF
  ULONG FromIndexa; // [rsp+90h] [rbp-98h]
  unsigned __int64 v50; // [rsp+98h] [rbp-90h] BYREF
  int v51; // [rsp+A0h] [rbp-88h]
  unsigned int v52; // [rsp+A4h] [rbp-84h]
  __int64 v53; // [rsp+A8h] [rbp-80h]
  _RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-78h] BYREF
  PULONG BitMapBuffer; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-60h]
  __int64 v57; // [rsp+D0h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D8h] [rbp-50h] BYREF
  int v59; // [rsp+138h] [rbp+10h] BYREF
  ULONG v60; // [rsp+140h] [rbp+18h]
  __int64 v61; // [rsp+148h] [rbp+20h]

  v61 = a4;
  v60 = FromIndex;
  v5 = FromIndex;
  v52 = 0;
  Bcba = 0LL;
  v8 = *(_QWORD *)Bcb;
  v57 = *(_QWORD *)Bcb;
  if ( FromIndex < 0x10 && v8 == *(_QWORD *)(*(_QWORD *)(v8 + 176) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 270793, 0, v43);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD1000421C9LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 270793);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270793LL);
  }
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v45 = 0;
  v56 = *(_QWORD *)(v8 + 176);
  v9 = Bcb[7];
  v51 = v9;
  LowPart = Bcb[9];
  FileOffset.LowPart = LowPart;
  v11 = Bcb[8];
  if ( !*((_QWORD *)Bcb + 1) && *(_BYTE *)(*(_QWORD *)a4 + 8LL) )
  {
    memset(Bcb + 2, 0, 0x28uLL);
    Bcb[4] = -1;
    v9 = v51;
    LowPart = FileOffset.LowPart;
  }
  if ( Bcb[4] == -1 )
    NtfsInitializeRecordAllocation(a1, v8, a4, v9, v11, LowPart, Bcb);
  v12 = *((_QWORD *)Bcb + 1);
  if ( !v12 )
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*(_QWORD *)a4 + *(unsigned __int16 *)(*(_QWORD *)a4 + 20LL)), Bcb[4]);
    LOBYTE(v59) = *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v5 >> 3)) & ~BitMask[v5 & 7];
LABEL_18:
    v16 = 0LL;
    for ( i = *(_QWORD **)(a1 + 128); i != (_QWORD *)(a1 + 128); i = (_QWORD *)*i )
    {
      v16 = i - 2;
      if ( i[2] == v8 )
        break;
      v16 = 0LL;
    }
    if ( !v16 )
    {
      v18 = ExAllocateFromNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList);
      v16 = v18;
      v19 = *(_QWORD **)(v8 + 544);
      *v18 = v8 + 536;
      v18[1] = v19;
      if ( *v19 != v8 + 536 )
        __fastfail(3u);
      *v19 = v18;
      *(_QWORD *)(v8 + 544) = v18;
      v20 = (char *)(v18 + 2);
      v21 = *(_QWORD **)(a1 + 136);
      v18[2] = a1 + 128;
      v18[3] = v21;
      if ( *v21 != a1 + 128 )
        __fastfail(3u);
      *v21 = v20;
      *(_QWORD *)(a1 + 136) = v20;
      v18[4] = v8;
      *((_DWORD *)v18 + 10) = 32;
      *((_DWORD *)v18 + 11) = 0;
    }
    v22 = *((unsigned int *)v16 + 10);
    if ( *((_DWORD *)v16 + 11) == (_DWORD)v22 )
    {
      v30 = 8 * v22;
      v50 = v30;
      v53 = v30;
      if ( v30 > 0xFFFFFFFF )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 271076);
        ExRaiseStatus(-1073741437);
      }
      if ( RtlULongAdd(v30, 0x30u, &pulResult) < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 271080);
        ExRaiseStatus(-1073741437);
      }
      v31 = pulResult;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, pulResult, 0x4246744Eu);
      v33 = v31;
      v5 = (__int64)PoolWithTag;
      memset(PoolWithTag, 0, v33);
      memmove((void *)v5, v16, ((unsigned int)v50 >> 1) + 48);
      *(_DWORD *)(v5 + 40) = 2 * *((_DWORD *)v16 + 10);
      v34 = *v16;
      v35 = (_QWORD *)v16[1];
      if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v35 != v16 )
        __fastfail(3u);
      *v35 = v34;
      *(_QWORD *)(v34 + 8) = v35;
      v36 = v16[2];
      v37 = (_QWORD *)v16[3];
      if ( *(_QWORD **)(v36 + 8) != v16 + 2 || (_QWORD *)*v37 != v16 + 2 )
        __fastfail(3u);
      *v37 = v36;
      *(_QWORD *)(v36 + 8) = v37;
      v38 = *(__int64 **)(v8 + 544);
      *(_QWORD *)v5 = v8 + 536;
      *(_QWORD *)(v5 + 8) = v38;
      if ( *v38 != v8 + 536 )
        __fastfail(3u);
      *v38 = v5;
      *(_QWORD *)(v8 + 544) = v5;
      v39 = v5 + 16;
      v40 = *(__int64 **)(a1 + 136);
      *(_QWORD *)(v5 + 16) = a1 + 128;
      *(_QWORD *)(v5 + 24) = v40;
      if ( *v40 != a1 + 128 )
        __fastfail(3u);
      *v40 = v39;
      *(_QWORD *)(a1 + 136) = v39;
      if ( *((_DWORD *)v16 + 10) == 32 )
        ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v16);
      else
        ExFreePoolWithTag(v16, 0);
      v16 = (_QWORD *)v5;
      LODWORD(v5) = v60;
    }
    *((_DWORD *)v16 + (unsigned int)(*((_DWORD *)v16 + 11))++ + 12) = v5;
    if ( v12 )
    {
      v23 = FromIndexa;
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, FromIndexa, 1LL);
      if ( (_DWORD)v5 == Bcb[6] )
      {
        LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v23, &StartingRunIndex);
        v27 = v45;
        while ( LastBackwardRunClear == FromIndexa + 1 && v27 )
        {
          v27 -= 4096;
          v45 = v27;
          FromIndexa = 0x7FFF;
          if ( Bcba )
          {
            CcUnpinData(Bcba);
            Bcba = 0LL;
          }
          NtfsMapStream(a1, v12, v27, 4096LL, &Bcba, &BitMapBuffer);
          RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 0x8000u);
          LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex);
        }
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
      NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 168), (unsigned int)v5 >> 3, (int)&v59, Length, 0, 0, 0, 0, v61);
      if ( (_DWORD)v5 == Bcb[6] )
        RtlFindLastBackwardRunClear(&BitMapHeader, v5, &StartingRunIndex);
    }
    ++Bcb[5];
    if ( (_DWORD)v5 == Bcb[6] )
    {
      v24 = StartingRunIndex + 8 * v45 - 1;
      Bcb[6] = v24;
      v25 = v56;
      if ( v8 != *(_QWORD *)(v56 + 48) )
      {
        v28 = *(LARGE_INTEGER *)(v8 + 24);
        if ( v28.QuadPart > v51 * (__int64)(int)(v24 + FileOffset.LowPart + 1) )
        {
          v5 = v51 * (__int64)(int)(v24 + 1);
          v29.QuadPart = v5;
          FileOffset.QuadPart = v5;
          if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
          {
            v29 = v28;
            if ( v28.QuadPart + 8 < *(_QWORD *)(*(_QWORD *)(v8 + 480) + 24LL) )
            {
              FileOffset = v28;
            }
            else
            {
              v29.QuadPart = v28.QuadPart - (unsigned int)(*(_DWORD *)(v56 + 340) << 7);
              FileOffset = v29;
              if ( v29.QuadPart < v5 )
              {
                v29.QuadPart = v5;
                FileOffset.QuadPart = v5;
              }
            }
          }
          if ( *(_DWORD *)(v8 + 240) == 160 )
          {
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v8 + 272) + 16LL),
              &FileOffset,
              *(_DWORD *)(v8 + 32) - v29.LowPart,
              &IoStatus);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
            v29 = FileOffset;
          }
          NtfsDeleteAllocation(
            a1,
            *(_FILE_OBJECT **)(v8 + 264),
            (struct _CC_FILE_SIZES *)v8,
            (v29.QuadPart + *(unsigned int *)(v25 + 464)) >> *(_BYTE *)(v25 + 472),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            0);
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 271298);
          *(_QWORD *)(v8 + 40) = v5;
          *(_QWORD *)(v8 + 32) = v5;
          NtfsWriteFileSizes(a1, v8, 0, 0, 1, 1);
          CcSetFileSizesEx(*(PFILE_OBJECT *)(v8 + 264), (PCC_FILE_SIZES)(v8 + 24));
          ++*(_DWORD *)(v8 + 652);
          LODWORD(v5) = v60;
        }
      }
    }
    goto LABEL_85;
  }
  if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v12, 0LL);
  if ( v8 != *(_QWORD *)(v56 + 48) )
    NtfsSnapshotScb(a1, v12);
  if ( !*(_QWORD *)(v12 + 264) )
    NtfsCreateInternalAttributeStream(a1, v12, 0, 0, (__int64)L"$&", 0LL);
  v13 = ((unsigned int)v5 >> 3) & 0x1FFFF000;
  v45 = v13;
  FromIndexa = v5 & 0x7FFF;
  v14 = (Bcb[4] >> 3) - v13;
  if ( v14 > 0x1000 )
    v14 = 4096;
  pulResult = v14;
  v53 = ((unsigned int)v5 >> 3) & 0x1FFFF000;
  NtfsPinStream(a1, v12, v13, v14, &Bcba, &BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v14);
  if ( RtlAreBitsSet(&BitMapHeader, v5 & 0x7FFF, 1u) )
  {
    LODWORD(v50) = v5 & 0x7FFF;
    HIDWORD(v50) = 1;
    NtfsWriteLog(a1, v12, (_DWORD)Bcba, 22, (__int64)&v50, 8, 21, (__int64)&v50, 8, v53, 0, 0, pulResult);
    goto LABEL_18;
  }
  if ( Bcba )
  {
    CcUnpinData(Bcba);
    Bcba = 0LL;
  }
  NtfsAttachCorruption_BadFRS(a1, 2, 270979, v15, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168));
  NtfsAttachRepairInfoPriv(a1, 256, *(_QWORD *)v61, (_LIST_ENTRY *)0xAA00042283LL);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741774, 270981);
  v52 = -1073741774;
LABEL_85:
  NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
  if ( Bcba )
    CcUnpinData(Bcba);
  if ( Bcb[11] > (unsigned int)v5 )
    Bcb[11] = v5;
  return v52;
}
