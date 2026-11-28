/*
 * XREFs of NtfsReplaceAttribute @ 0x1C009E988
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteReservedBitmap @ 0x1C009DDE4 (NtfsDeleteReservedBitmap.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttribute @ 0x1C00DECE4 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v7; // r13d
  __int16 v9; // cx
  int v10; // r9d
  struct _CC_FILE_SIZES *v11; // r15
  int v12; // eax
  __int64 v13; // rsi
  int v14; // edx
  signed __int64 v15; // rcx
  bool v16; // zf
  signed __int64 v17; // r15
  int v18; // edx
  __int64 v19; // rcx
  bool v20; // zf
  __int64 v21; // rcx
  int v22; // edx
  __int16 v23; // r8
  char v24; // si
  int v25; // eax
  __int64 v26; // r15
  int v27; // ecx
  signed __int64 v28; // rdx
  bool v29; // zf
  signed __int64 v30; // r13
  int v31; // edx
  __int64 v32; // rcx
  bool v33; // zf
  int v34; // r9d
  signed __int64 v35; // r9
  _FILE_OBJECT *v36; // rdx
  __int64 v37; // rax
  size_t v39; // [rsp+40h] [rbp-A8h]
  _WORD v40[8]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v41[12]; // [rsp+60h] [rbp-88h] BYREF
  signed __int64 v44; // [rsp+118h] [rbp+30h]

  v7 = a3;
  memset(v41, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1);
  v9 = *(_WORD *)(a4 + 444);
  v40[0] = v9;
  if ( (dword_1C0078E70 & 0x80u) == 0 )
    v40[0] = v9 & 0xBFFF;
  NtfsSnapshotScb(a1, a4);
  if ( (*(_DWORD *)(a4 + 184) & 8) != 0 )
  {
    LODWORD(v39) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a4 + 168),
                             (int)a4 + 248,
                             0LL,
                             0,
                             0LL,
                             v39,
                             (__int64)v41)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 671487, v10, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A3EFFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 671487LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 671487LL);
    }
    NtfsDeleteAttributeRecord(a1, v7);
    if ( *(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0 )
      *(_QWORD *)(a4 + 448) = 0LL;
    v11 = (struct _CC_FILE_SIZES *)(a4 + 24);
    *(_QWORD *)(a4 + 24) = 0LL;
    v12 = *(_DWORD *)(a4 + 184);
    if ( (v12 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_40;
    v13 = *(_QWORD *)(a4 + 448);
    if ( v13 > 0 )
      v13 = 0LL;
    if ( v13 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_40:
      *(_QWORD *)(a4 + 32) = 0LL;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671504LL);
      v18 = *(_DWORD *)(a4 + 184);
      if ( (v18 & 0x20000) == 0 )
        goto LABEL_55;
      v19 = *(_QWORD *)(a4 + 448);
      if ( v19 >= 0 )
      {
        if ( *(__int64 *)(a4 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v19 <= 0 )
          goto LABEL_55;
        if ( (v18 & 0x200) == 0 )
        {
LABEL_54:
          *(_QWORD *)(a4 + 448) = 0LL;
LABEL_55:
          *(_QWORD *)(a4 + 40) = 0LL;
          *(_QWORD *)(a4 + 456) = 0LL;
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            NtfsCreateInternalAttributeStream(a1, (__int64)L"$&", 0LL);
            NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 264), v11, a4);
          }
          NtfsCreateAttribute(a1, a5, a6, 0LL, 0, 0, (__int64)v40);
          return NtfsCleanupAttributeContext(v21, v41);
        }
        v20 = v19 == 0;
      }
      else
      {
        v20 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v20 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671504LL);
      goto LABEL_54;
    }
    if ( (v12 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671503LL);
    v14 = *(_DWORD *)(a4 + 184);
    if ( (v14 & 0x20000) != 0 )
    {
      v15 = *(_QWORD *)(a4 + 448);
      if ( v15 < v13 )
      {
        v16 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_35;
      }
      if ( *(_QWORD *)(a4 + 40) > v13 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          v17 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v17 < v15 )
          {
            if ( (v14 & 0x200) != 0 && v15 != v17 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671503LL);
            *(_QWORD *)(a4 + 448) = v17;
          }
          goto LABEL_39;
        }
        if ( (v14 & 0x200) == 0 )
          goto LABEL_38;
        v16 = v15 == v13;
LABEL_35:
        if ( !v16 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671503LL);
LABEL_38:
        *(_QWORD *)(a4 + 448) = v13;
      }
    }
LABEL_39:
    *(_QWORD *)(a4 + 40) = v13;
    v11 = (struct _CC_FILE_SIZES *)(a4 + 24);
    goto LABEL_40;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
  v22 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 348LL);
  v23 = *(_WORD *)(a4 + 444);
  if ( (v23 & 0x80FF) != 0 )
    v22 = *(_DWORD *)(a4 + 436);
  v44 = -v22 & (unsigned __int64)(a6 + v22 - 1);
  v24 = 1;
  if ( (_BYTE)v23 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    *(_QWORD *)(a4 + 448) = 0LL;
  v25 = *(_DWORD *)(a4 + 184);
  if ( (v25 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v26 = *(_QWORD *)(a4 + 448);
    if ( v26 > 0 )
      v26 = 0LL;
    if ( v26 > *(_QWORD *)(a4 + 40) )
    {
      if ( (v25 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671587LL);
      v27 = *(_DWORD *)(a4 + 184);
      if ( (v27 & 0x20000) == 0 )
        goto LABEL_90;
      v28 = *(_QWORD *)(a4 + 448);
      if ( v28 >= v26 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v26 )
        {
LABEL_90:
          *(_QWORD *)(a4 + 40) = v26;
          goto LABEL_91;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          v30 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v30 < v28 )
          {
            if ( (v27 & 0x200) != 0 && v28 != v30 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671587LL);
            *(_QWORD *)(a4 + 448) = v30;
          }
          goto LABEL_90;
        }
        if ( (v27 & 0x200) == 0 )
        {
LABEL_89:
          *(_QWORD *)(a4 + 448) = v26;
          goto LABEL_90;
        }
        v29 = v28 == v26;
      }
      else
      {
        v29 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v29 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671587LL);
      goto LABEL_89;
    }
  }
LABEL_91:
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671588LL);
  v31 = *(_DWORD *)(a4 + 184);
  if ( (v31 & 0x20000) == 0 )
    goto LABEL_106;
  v32 = *(_QWORD *)(a4 + 448);
  if ( v32 < 0 )
  {
    v33 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
    goto LABEL_102;
  }
  if ( *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) || v32 > 0) )
  {
    if ( (v31 & 0x200) == 0 )
    {
LABEL_105:
      *(_QWORD *)(a4 + 448) = 0LL;
      goto LABEL_106;
    }
    v33 = v32 == 0;
LABEL_102:
    if ( !v33 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671588LL);
    goto LABEL_105;
  }
LABEL_106:
  *(_QWORD *)(a4 + 40) = 0LL;
  if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
  {
    if ( (NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1),
          NtfsCheckpointCurrentTransaction(a1),
          (*(_DWORD *)(a3 + 4) & 4) != 0)
      || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
      || (*(_WORD *)(a4 + 444) & 0x8000) != 0 && !v44 )
    {
      if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
      {
        v40[0] = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
          v40[0] &= 0xFF00u;
        if ( !v44 && (*(_WORD *)(a4 + 444) & 0x8000) != 0 )
          v40[0] &= ~0x8000u;
      }
      LODWORD(v39) = 0;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 168),
                               (int)a4 + 248,
                               0LL,
                               0,
                               0LL,
                               v39,
                               (__int64)v41)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 671655, v34, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A3FA7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 671655LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 671655LL);
      }
      NtfsDeleteAttributeRecord(a1, a3);
      NtfsCreateAttribute(a1, a5, v44, 0LL, 1, 0, (__int64)v40);
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 )
    NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  v35 = *(_QWORD *)(a4 + 24);
  if ( v35 >= v44 )
  {
    if ( v35 > v44 )
      NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  }
  else
  {
    NtfsAddAllocation(
      a1,
      (v44 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) - v35) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
      0,
      0LL);
  }
  if ( v44 )
    *(_DWORD *)(a4 + 184) |= 1u;
  NtfsWriteFileSizes(a1, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  v36 = *(_FILE_OBJECT **)(a4 + 264);
  if ( v36 )
    NtfsSetBothCacheSizes(a1, v36, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
  if ( *(_QWORD *)(a4 + 568) )
  {
    NtfsDeleteReservedBitmap(a4);
    *(_QWORD *)(a4 + 536) = 0LL;
  }
  v21 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005;
  if ( (_DWORD)v21 == 1 && *(_WORD *)a4 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
  {
    if ( *(_DWORD *)(a4 + 436)
      || (v37 = *(_QWORD *)(a4 + 544)) != 0 && *(_BYTE *)(v37 + 16)
      || (v21 = *(_QWORD *)(a4 + 176), (*(_DWORD *)(v21 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a4 + 512)
      || *(_QWORD *)(v21 + 40) )
    {
      v24 = 2;
    }
  }
  else
  {
    v24 = 0;
  }
  *(_BYTE *)(a4 + 5) = v24;
  return NtfsCleanupAttributeContext(v21, v41);
}
