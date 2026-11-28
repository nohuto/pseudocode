/*
 * XREFs of NtfsDeallocateRecord @ 0x1C00A64F0
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x1C00A6178 (NtfsDeallocateMftRecord.c)
 *     DeleteIndexBuffer @ 0x1C010F334 (DeleteIndexBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00A846C (NtfsRestartClearBitsInBitMap.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0110F48 (NtfsInitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, _DWORD *Bcb, ULONG a3, __int64 *a4)
{
  unsigned int v8; // r12d
  __int64 v9; // rdi
  int v10; // edx
  ULONG v11; // r8d
  int v12; // ecx
  __int64 v13; // r13
  ULONG v14; // esi
  ULONG v15; // ebx
  int v16; // r9d
  _QWORD *v17; // rsi
  _QWORD *v18; // rbx
  _QWORD *i; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  ULONG v25; // ebx
  _QWORD *PoolWithTag; // rax
  size_t v27; // r8
  _QWORD *v28; // rbx
  _QWORD *v29; // rcx
  PVOID *v30; // rax
  _QWORD **v31; // rdx
  PVOID *v32; // rcx
  _QWORD *v33; // rcx
  _QWORD *v34; // rcx
  _QWORD *v35; // rdx
  ULONG v36; // esi
  ULONG v37; // esi
  ULONG j; // eax
  ULONG v39; // edx
  struct _CC_FILE_SIZES *v40; // r12
  __int64 v41; // r8
  __int64 v42; // rbx
  __int64 v43; // rdx
  int v44; // ecx
  signed __int64 v45; // rdx
  bool v46; // zf
  signed __int64 v47; // rsi
  int v48; // eax
  __int64 v49; // rsi
  int v50; // edx
  signed __int64 v51; // rcx
  bool v52; // zf
  signed __int64 v53; // r12
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  int v56; // [rsp+28h] [rbp-100h]
  int v57; // [rsp+38h] [rbp-F0h]
  PVOID Bcba; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int v59; // [rsp+78h] [rbp-B0h]
  ULONG StartingRunIndex; // [rsp+7Ch] [rbp-ACh] BYREF
  ULONG v61[2]; // [rsp+80h] [rbp-A8h] BYREF
  int v62; // [rsp+88h] [rbp-A0h]
  ULONG v63; // [rsp+8Ch] [rbp-9Ch]
  unsigned int v64; // [rsp+90h] [rbp-98h]
  _DWORD v65[2]; // [rsp+98h] [rbp-90h] BYREF
  ULONG pulResult[2]; // [rsp+A0h] [rbp-88h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-80h] BYREF
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v70; // [rsp+C8h] [rbp-60h]
  __int64 v71; // [rsp+D0h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D8h] [rbp-50h] BYREF
  int v73; // [rsp+138h] [rbp+10h]

  v8 = 0;
  v64 = 0;
  Bcba = 0LL;
  v9 = *(_QWORD *)Bcb;
  v71 = v9;
  if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 176) + 48LL) && a3 < 0x10 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 270785, 0, v56);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD1000421C1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 270785LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270785LL);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
  v59 = 0;
  v69 = *(_QWORD *)(v9 + 176);
  v10 = Bcb[7];
  v62 = v10;
  v11 = Bcb[9];
  v63 = v11;
  v12 = Bcb[8];
  v73 = v12;
  if ( !*((_QWORD *)Bcb + 1) && *(_BYTE *)(*a4 + 8) )
  {
    memset(Bcb + 2, 0, 0x28uLL);
    Bcb[4] = -1;
    v12 = v73;
    v10 = v62;
    v11 = v63;
  }
  if ( Bcb[4] == -1 )
    NtfsInitializeRecordAllocation(a1, v9, (int)a4, v10, v12, v11, Bcb);
  v13 = *((_QWORD *)Bcb + 1);
  if ( v13 )
  {
    if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1);
    if ( v9 != *(_QWORD *)(v69 + 48) )
      NtfsSnapshotScb(a1, v13);
    if ( !*(_QWORD *)(v13 + 264) )
      NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
    v8 = (a3 >> 3) & 0x1FFFF000;
    v59 = v8;
    v14 = a3 & 0x7FFF;
    v61[0] = v14;
    v15 = (Bcb[4] >> 3) - v8;
    if ( v15 > 0x1000 )
      v15 = 4096;
    pulResult[0] = v15;
    NtfsPinStream(a1, v13);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v15);
    if ( !RtlAreBitsSet(&BitMapHeader, v14, 1u) )
    {
      if ( Bcba )
      {
        CcUnpinData(Bcba);
        Bcba = 0LL;
      }
      NtfsAttachCorruption_BadFRS(a1, 2, 270971, v16, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, *a4, (_LIST_ENTRY *)0xAA0004227BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 270973LL);
      v64 = -1073741774;
      goto LABEL_136;
    }
    v65[0] = v14;
    v65[1] = 1;
    NtfsWriteLog(a1, v13, (_DWORD)Bcba, 22, (__int64)v65, 8, 21, (__int64)v65, 8, v8, 0, 0, pulResult[0]);
  }
  else
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*a4 + *(unsigned __int16 *)(*a4 + 20)), Bcb[4]);
  }
  v17 = 0LL;
  v18 = (_QWORD *)(a1 + 128);
  for ( i = *(_QWORD **)(a1 + 128); i != v18; i = (_QWORD *)*i )
  {
    v17 = i - 2;
    if ( i[2] == v9 )
      break;
    v17 = 0LL;
  }
  if ( !v17 )
  {
    v17 = ExAllocateFromNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList);
    v20 = *(_QWORD **)(v9 + 544);
    if ( *v20 != v9 + 536 )
      __fastfail(3u);
    *v17 = v9 + 536;
    v17[1] = v20;
    *v20 = v17;
    *(_QWORD *)(v9 + 544) = v17;
    v21 = v17 + 2;
    v22 = *(_QWORD **)(a1 + 136);
    if ( (_QWORD *)*v22 != v18 )
      __fastfail(3u);
    *v21 = v18;
    v17[3] = v22;
    *v22 = v21;
    *(_QWORD *)(a1 + 136) = v21;
    v17[4] = v9;
    *((_DWORD *)v17 + 10) = 32;
    *((_DWORD *)v17 + 11) = 0;
  }
  v23 = *((unsigned int *)v17 + 10);
  if ( *((_DWORD *)v17 + 11) == (_DWORD)v23 )
  {
    v24 = 8 * v23;
    v70 = v24;
    *(_QWORD *)pulResult = v24;
    if ( v24 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 271068LL);
      ExRaiseStatus(-1073741437);
    }
    if ( RtlULongAdd(v24, 0x30u, pulResult) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 271072LL);
      ExRaiseStatus(-1073741437);
    }
    v25 = pulResult[0];
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, pulResult[0], 0x4246744Eu);
    v27 = v25;
    v28 = PoolWithTag;
    memset(PoolWithTag, 0, v27);
    memmove(v28, v17, ((unsigned int)v70 >> 1) + 48);
    *((_DWORD *)v28 + 10) = 2 * *((_DWORD *)v17 + 10);
    v29 = (_QWORD *)*v17;
    v30 = (PVOID *)v17[1];
    if ( *(_QWORD **)(*v17 + 8LL) != v17 || *v30 != v17 )
      __fastfail(3u);
    *v30 = v29;
    v29[1] = v30;
    v31 = (_QWORD **)v17[2];
    v32 = (PVOID *)v17[3];
    if ( v31[1] != v17 + 2 || *v32 != v17 + 2 )
      __fastfail(3u);
    *v32 = v31;
    v31[1] = v32;
    v33 = *(_QWORD **)(v9 + 544);
    if ( *v33 != v9 + 536 )
      __fastfail(3u);
    *v28 = v9 + 536;
    v28[1] = v33;
    *v33 = v28;
    *(_QWORD *)(v9 + 544) = v28;
    v34 = v28 + 2;
    v35 = *(_QWORD **)(a1 + 136);
    if ( *v35 != a1 + 128 )
      __fastfail(3u);
    *v34 = a1 + 128;
    v28[3] = v35;
    *v35 = v34;
    *(_QWORD *)(a1 + 136) = v34;
    if ( *((_DWORD *)v17 + 10) == 32 )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v17);
    else
      ExFreePoolWithTag(v17, 0);
    v17 = v28;
  }
  *((_DWORD *)v17 + (unsigned int)(*((_DWORD *)v17 + 11))++ + 12) = a3;
  if ( v13 )
  {
    v37 = v61[0];
    NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v61[0], 1LL);
    if ( a3 == Bcb[6] )
    {
      for ( j = RtlFindLastBackwardRunClear(&BitMapHeader, v61[0], &StartingRunIndex);
            j == v37 + 1 && v8;
            j = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex) )
      {
        v8 -= 4096;
        v59 = v8;
        v37 = 0x7FFF;
        if ( Bcba )
        {
          CcUnpinData(Bcba);
          Bcba = 0LL;
        }
        NtfsMapStream(a1, v13, v8, 4096LL, &Bcba, &BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 0x8000u);
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer + 511, 0x3Fu) )
        {
          v8 += 4096;
          v59 = v8;
          break;
        }
      }
    }
    if ( Bcba )
    {
      CcUnpinData(Bcba);
      Bcba = 0LL;
    }
    v36 = a3;
  }
  else
  {
    v36 = a3;
    LOBYTE(v57) = 0;
    LODWORD(Length) = 1;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v9 + 168), Length, 0, 0, v57, 0, (__int64)a4);
    if ( a3 == Bcb[6] )
      RtlFindLastBackwardRunClear(&BitMapHeader, a3, &StartingRunIndex);
  }
  ++Bcb[5];
  if ( v36 == Bcb[6] )
  {
    v39 = StartingRunIndex - 1 + 8 * v8;
    Bcb[6] = v39;
    if ( v9 != *(_QWORD *)(v69 + 48) )
    {
      v40 = (struct _CC_FILE_SIZES *)(v9 + 24);
      v41 = *(_QWORD *)(v9 + 24);
      if ( v41 > v62 * (__int64)(int)(v39 + v63 + 1) )
      {
        v42 = v62 * (__int64)(int)(v39 + 1);
        LODWORD(v43) = v62 * (v39 + 1);
        *(_QWORD *)v61 = v42;
        if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
        {
          LODWORD(v43) = v41;
          if ( v41 + 8 < *(_QWORD *)(*(_QWORD *)(v9 + 480) + 24LL) )
          {
            *(_QWORD *)v61 = v41;
          }
          else
          {
            v43 = v41 - (unsigned int)(*(_DWORD *)(v69 + 348) << 7);
            *(_QWORD *)v61 = v43;
            if ( v43 < v42 )
            {
              LODWORD(v43) = v42;
              *(_QWORD *)v61 = v42;
            }
          }
        }
        if ( *(_DWORD *)(v9 + 240) == 160 )
        {
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 272) + 16LL),
            (PLARGE_INTEGER)v61,
            *(_DWORD *)(v9 + 32) - v43,
            &IoStatus);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        }
        NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
        if ( (*(_DWORD *)(v9 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 271313LL);
        v44 = *(_DWORD *)(v9 + 184);
        if ( (v44 & 0x20000) != 0 )
        {
          v45 = *(_QWORD *)(v9 + 448);
          if ( v45 < v42 )
          {
            v46 = (*(_DWORD *)(v9 + 184) & 0x200) == 0;
            goto LABEL_103;
          }
          if ( *(_QWORD *)(v9 + 40) <= v42 )
            goto LABEL_107;
          if ( !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) || v42 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v44 & 0x200) == 0 )
            {
LABEL_106:
              *(_QWORD *)(v9 + 448) = v42;
              goto LABEL_107;
            }
            v46 = v45 == v42;
LABEL_103:
            if ( !v46 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 271313LL);
            goto LABEL_106;
          }
          v47 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v47 < v45 )
          {
            if ( (v44 & 0x200) != 0 && v45 != v47 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 271313LL);
            *(_QWORD *)(v9 + 448) = v47;
          }
        }
LABEL_107:
        *(_QWORD *)(v9 + 40) = v42;
        v48 = *(_DWORD *)(v9 + 184);
        if ( (v48 & 0x20000) == 0 || *(_QWORD *)(v9 + 32) >= v42 )
          goto LABEL_135;
        v49 = *(_QWORD *)(v9 + 448);
        if ( v42 < v49 )
          v49 = v42;
        if ( v49 <= v42 )
          goto LABEL_135;
        if ( (v48 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 271314LL);
        v50 = *(_DWORD *)(v9 + 184);
        if ( (v50 & 0x20000) != 0 )
        {
          v51 = *(_QWORD *)(v9 + 448);
          if ( v51 < v49 )
          {
            v52 = (*(_DWORD *)(v9 + 184) & 0x200) == 0;
            goto LABEL_129;
          }
          if ( *(_QWORD *)(v9 + 40) > v49 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v53 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v53 < v51 )
              {
                if ( (v50 & 0x200) != 0 && v51 != v53 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 271314LL);
                *(_QWORD *)(v9 + 448) = v53;
              }
              v40 = (struct _CC_FILE_SIZES *)(v9 + 24);
              goto LABEL_134;
            }
            if ( (v50 & 0x200) == 0 )
              goto LABEL_132;
            v52 = v51 == v49;
LABEL_129:
            if ( !v52 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 271314LL);
LABEL_132:
            *(_QWORD *)(v9 + 448) = v49;
          }
        }
LABEL_134:
        *(_QWORD *)(v9 + 40) = v49;
LABEL_135:
        *(_QWORD *)(v9 + 32) = v42;
        NtfsWriteFileSizes(a1, 1, 1);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v9 + 264), v40);
        ++*(_DWORD *)(v9 + 652);
LABEL_136:
        v36 = a3;
      }
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
  if ( Bcba )
    CcUnpinData(Bcba);
  if ( Bcb[11] > v36 )
    Bcb[11] = v36;
  return v64;
}
