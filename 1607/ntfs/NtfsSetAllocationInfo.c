/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C00F57BC
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000EC50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00163F4 (NtfsUpdateFileDupInfo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004711C (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C009C91C (NtfsAddSparseAllocation.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C009DE90 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0144604 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01448EC (NtfsPrepareForCriticalIo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     TxfSetAttrSize @ 0x1C01D221C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // r14
  __int64 v9; // r15
  __int64 result; // rax
  volatile signed __int32 *v11; // r13
  __int64 v12; // rdi
  struct _CC_FILE_SIZES *v13; // r12
  __int64 v14; // rax
  bool v15; // al
  int v16; // r9d
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // r14
  int v22; // ecx
  signed __int64 v23; // rdx
  bool v24; // zf
  signed __int64 v25; // rdi
  int v26; // ecx
  signed __int64 v27; // rdx
  bool v28; // zf
  signed __int64 v29; // rdi
  __int64 v30; // rax
  __int64 v31; // r10
  __int64 v32; // rdi
  __int64 v33; // r9
  int v34; // r8d
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // r14
  int v38; // edx
  signed __int64 v39; // rcx
  bool v40; // zf
  signed __int64 v41; // rdi
  int v42; // r9d
  signed __int64 v43; // rcx
  bool v44; // zf
  signed __int64 v45; // rdi
  __int64 v46; // rdi
  __int64 v47; // rcx
  __int64 v48; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  size_t v50; // [rsp+40h] [rbp-D8h]
  char v51; // [rsp+50h] [rbp-C8h]
  char v52; // [rsp+51h] [rbp-C7h]
  __int64 v53; // [rsp+58h] [rbp-C0h]
  __int64 v54; // [rsp+58h] [rbp-C0h]
  int v55; // [rsp+60h] [rbp-B8h]
  __int64 v56; // [rsp+70h] [rbp-A8h]
  __int64 v57[19]; // [rsp+80h] [rbp-98h] BYREF
  char v60; // [rsp+138h] [rbp+20h]
  char v62; // [rsp+148h] [rbp+30h]

  v7 = a2;
  v9 = *(_QWORD *)(a4 + 168);
  v60 = 0;
  v52 = 0;
  v62 = 0;
  v51 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL, a4);
  v11 = (volatile signed __int32 *)a5;
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  v12 = **(_QWORD **)(a3 + 24);
  v53 = v12;
  v13 = (struct _CC_FILE_SIZES *)(a4 + 24);
  v56 = *(_QWORD *)(a4 + 24);
  if ( v12 > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7800LL) || v12 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 994997LL);
    return 3221225485LL;
  }
  else if ( v12 >= *(_QWORD *)(a4 + 32) || (result = NtfsPrepareToShrinkFileSize(a1, v7, a4, v12), !(_DWORD)result) )
  {
    if ( *(_QWORD *)(a1 + 360) && v12 < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v12 )
      {
        if ( (unsigned int)TxfSetAttrSize(a1, v12, 1) )
        {
LABEL_170:
          v46 = a3;
          goto LABEL_171;
        }
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      if ( v12 == *(_QWORD *)(a4 + 32) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
        goto LABEL_170;
      }
    }
    if ( v12 != v13->AllocationSize.QuadPart && *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v14 = *(_QWORD *)(v7 + 40);
      v15 = v14 && *(_QWORD *)(v14 + 8);
      v52 = v15;
      if ( !v15 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
        v52 = 1;
      }
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
      v60 = 1;
LABEL_94:
      if ( !v60 )
      {
        v13 = (struct _CC_FILE_SIZES *)(a4 + 24);
LABEL_169:
        v11 = (volatile signed __int32 *)a5;
        goto LABEL_170;
      }
LABEL_95:
      v30 = *(_QWORD *)(a4 + 176);
      v31 = *(unsigned int *)(v30 + 472);
      v32 = (v31 + v53) >> *(_BYTE *)(v30 + 480) << *(_BYTE *)(v30 + 480);
      v54 = v32;
      v33 = *(_QWORD *)(a4 + 24);
      if ( v33 < v32 )
      {
        if ( *(__int16 *)(a4 + 444) < 0 )
        {
          NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)v7, a4, v33, v32 - v33);
        }
        else
        {
          if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
          {
            v34 = *(_DWORD *)(a4 + 436);
            if ( v34 )
              v54 = -v34 & (unsigned __int64)(v32 + v34 - 1);
          }
          NtfsAddAllocation(
            a1,
            (_FILE_OBJECT *)v7,
            a4,
            (v31 + v33) >> *(_BYTE *)(v30 + 480),
            (v54 + v31 - v33) >> *(_BYTE *)(v30 + 480),
            0,
            0LL);
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
LABEL_166:
        v13 = (struct _CC_FILE_SIZES *)(a4 + 24);
        if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
        {
          NtfsPreloadAllocationInternal(
            a1,
            a4,
            0,
            0,
            (v13->AllocationSize.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
            0LL);
          v46 = a3;
          NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7800LL), 3);
          v11 = (volatile signed __int32 *)a5;
LABEL_171:
          if ( v56 != v13->AllocationSize.QuadPart )
          {
            *(_DWORD *)(v7 + 80) |= 0x2000u;
            v62 = 1;
          }
          if ( v11 )
            _InterlockedOr(v11 + 1, 0x700000u);
          else
            *(_DWORD *)(v7 + 80) |= 0x1000u;
          NtfsUpdateScbFromFileObject(v7, a4, 1);
          if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v9);
          *(_DWORD *)(v9 + 4) &= ~0x10u;
          if ( v62 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
          NtfsCheckpointCurrentTransaction(a1);
          if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            NtfsTagFileForStorageNotification(a1, v46, a4, 1LL);
          if ( v52 )
          {
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v7, v13, a4);
          }
          if ( v51 )
            NtfsCleanupAttributeContext(v47, v57);
          NtfsUpdateFileDupInfo(a1, v9, v11);
          if ( !*(_DWORD *)(a4 + 192) )
          {
            if ( *(_QWORD *)(a4 + 264) )
              NtfsDeleteInternalAttributeStream(v48, a4, 0LL);
          }
          return 0LL;
        }
        goto LABEL_169;
      }
      if ( v33 <= v32 )
        goto LABEL_166;
      if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
      {
        v55 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL);
        if ( v55 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v55, 995300LL);
          NtfsRaiseStatusInternal(a1, v55, 0, 0, 995300LL);
        }
      }
      v35 = *(_QWORD *)(a4 + 32);
      if ( v32 >= v35 )
      {
LABEL_165:
        NtfsDeleteAllocation(
          a1,
          (_FILE_OBJECT *)v7,
          (struct _CC_FILE_SIZES *)a4,
          (v54 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
          0x7FFFFFFFFFFFFFFFLL,
          1,
          1);
        goto LABEL_166;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v32, v35 - v32, 0LL);
      v36 = *(_DWORD *)(a4 + 184);
      if ( (v36 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v32 )
        goto LABEL_137;
      v37 = *(_QWORD *)(a4 + 448);
      if ( v32 < v37 )
        v37 = v32;
      if ( v37 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_137:
        *(_QWORD *)(a4 + 32) = v54;
        if ( v54 >= *(_QWORD *)(a4 + 40) )
          goto LABEL_160;
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 995334LL);
        v42 = *(_DWORD *)(a4 + 184);
        if ( (v42 & 0x20000) != 0 )
        {
          v43 = *(_QWORD *)(a4 + 448);
          if ( v43 < v54 )
          {
            v44 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            goto LABEL_155;
          }
          if ( *(_QWORD *)(a4 + 40) > v54 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v54 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v45 = (v54 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v45 < v43 )
              {
                if ( (v42 & 0x200) != 0 && v43 != v45 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995334LL);
                *(_QWORD *)(a4 + 448) = v45;
              }
              goto LABEL_159;
            }
            if ( (v42 & 0x200) == 0 )
              goto LABEL_158;
            v44 = v43 == v54;
LABEL_155:
            if ( !v44 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995334LL);
LABEL_158:
            *(_QWORD *)(a4 + 448) = v54;
          }
        }
LABEL_159:
        *(_QWORD *)(a4 + 40) = v54;
LABEL_160:
        if ( v54 < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0) )
          *(_QWORD *)(a4 + 448) = v54;
        v7 = a2;
        goto LABEL_165;
      }
      if ( (v36 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 995326LL);
      v38 = *(_DWORD *)(a4 + 184);
      if ( (v38 & 0x20000) != 0 )
      {
        v39 = *(_QWORD *)(a4 + 448);
        if ( v39 < v37 )
        {
          v40 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_132;
        }
        if ( *(_QWORD *)(a4 + 40) > v37 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v37 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v41 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v41 < v39 )
            {
              if ( (v38 & 0x200) != 0 && v39 != v41 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995326LL);
              *(_QWORD *)(a4 + 448) = v41;
            }
            goto LABEL_136;
          }
          if ( (v38 & 0x200) == 0 )
            goto LABEL_135;
          v40 = v39 == v37;
LABEL_132:
          if ( !v40 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995326LL);
LABEL_135:
          *(_QWORD *)(a4 + 448) = v37;
        }
      }
LABEL_136:
      *(_QWORD *)(a4 + 40) = v37;
      goto LABEL_137;
    }
    memset(v57, 0, 0x58uLL);
    v51 = 1;
    LODWORD(v50) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_DWORD *)(a4 + 240),
            (const UNICODE_STRING *)(a4 + 248),
            0LL,
            0,
            0LL,
            v50,
            (__int64)v57)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 995124, v16, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F2F34LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 995124LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 995124LL);
    }
    if ( v12 > v13->AllocationSize.QuadPart )
    {
      NtfsConvertToNonresident(a1, v9, v57[0], 1, v57);
      goto LABEL_95;
    }
    v17 = ((_DWORD)v12 + 7) & 0xFFFFFFF8;
    v53 = v17;
    if ( (_DWORD)v17 == v13->AllocationSize.LowPart )
      goto LABEL_170;
    LODWORD(Length) = 0;
    NtfsChangeAttributeValue(a1, v9, v17, 0LL, Length, 1, 0, v52 == 0, 0, v57);
    NtfsCleanupAttributeContext(v18, v57);
    v51 = 0;
    v19 = *(_QWORD *)(a4 + 32);
    if ( v17 < v19 )
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v17, v19 - v17, 0LL);
    v13->AllocationSize.LowPart = v17;
    v20 = *(_DWORD *)(a4 + 184);
    if ( (v20 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v17 )
      goto LABEL_72;
    v21 = *(_QWORD *)(a4 + 448);
    if ( v17 < v21 )
      v21 = v17;
    if ( v21 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_72:
      *(_QWORD *)(a4 + 32) = v53;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 995198LL);
      v26 = *(_DWORD *)(a4 + 184);
      if ( (v26 & 0x20000) == 0 )
        goto LABEL_92;
      v27 = *(_QWORD *)(a4 + 448);
      if ( v27 >= v53 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v53 )
        {
LABEL_92:
          *(_QWORD *)(a4 + 40) = v53;
          *(_QWORD *)(a4 + 456) = v53;
          v7 = a2;
          goto LABEL_94;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          v29 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v29 < v27 )
          {
            if ( (v26 & 0x200) != 0 && v27 != v29 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995198LL);
            *(_QWORD *)(a4 + 448) = v29;
          }
          goto LABEL_92;
        }
        if ( (v26 & 0x200) == 0 )
        {
LABEL_91:
          *(_QWORD *)(a4 + 448) = v53;
          goto LABEL_92;
        }
        v28 = v27 == v53;
      }
      else
      {
        v28 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v28 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995198LL);
      goto LABEL_91;
    }
    if ( (v20 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 995197LL);
    v22 = *(_DWORD *)(a4 + 184);
    if ( (v22 & 0x20000) != 0 )
    {
      v23 = *(_QWORD *)(a4 + 448);
      if ( v23 < v21 )
      {
        v24 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_67;
      }
      if ( *(_QWORD *)(a4 + 40) > v21 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v21 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v22 & 0x200) != 0 && v23 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995197LL);
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v25 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v25 < v23 )
            {
              if ( (v22 & 0x200) != 0 && v23 != v25 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995197LL);
              *(_QWORD *)(a4 + 448) = v25;
            }
          }
          goto LABEL_71;
        }
        if ( (v22 & 0x200) == 0 )
          goto LABEL_70;
        v24 = v23 == v21;
LABEL_67:
        if ( !v24 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995197LL);
LABEL_70:
        *(_QWORD *)(a4 + 448) = v21;
      }
    }
LABEL_71:
    *(_QWORD *)(a4 + 40) = v21;
    goto LABEL_72;
  }
  return result;
}
