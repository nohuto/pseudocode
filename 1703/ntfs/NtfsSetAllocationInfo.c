/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C00A1D78
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsUpdateFileDupInfo @ 0x1C0001D74 (NtfsUpdateFileDupInfo.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0018AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00A2A6C (NtfsPrepareToShrinkFileSize.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddSparseAllocation @ 0x1C011B900 (NtfsAddSparseAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x1C013CF78 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C013E15C (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     TxfSetAttrSize @ 0x1C01E8C90 (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // r14
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // rdi
  struct _CC_FILE_SIZES *v12; // r12
  __int64 v13; // rax
  char v14; // al
  __int64 v15; // rax
  __int64 v16; // r10
  __int64 v17; // rdi
  __int64 v18; // r9
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rdi
  __int64 v24; // rax
  int v25; // r8d
  int v26; // eax
  int v27; // r9d
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // r14
  int v32; // ecx
  signed __int64 v33; // rdx
  bool v34; // zf
  signed __int64 v35; // rdi
  int v36; // ecx
  signed __int64 v37; // rdx
  bool v38; // zf
  signed __int64 v39; // rdi
  __int64 v40; // r14
  int v41; // edx
  signed __int64 v42; // rcx
  bool v43; // zf
  signed __int64 v44; // rdi
  signed __int64 v45; // rcx
  bool v46; // zf
  signed __int64 v47; // rdi
  __int64 result; // rax
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  char v50; // [rsp+50h] [rbp-C8h]
  char v51; // [rsp+51h] [rbp-C7h]
  __int64 v52; // [rsp+58h] [rbp-C0h]
  __int64 v53; // [rsp+58h] [rbp-C0h]
  int v54; // [rsp+60h] [rbp-B8h]
  __int64 v55; // [rsp+70h] [rbp-A8h]
  __int64 v56[19]; // [rsp+80h] [rbp-98h] BYREF
  char v59; // [rsp+138h] [rbp+20h]
  char v61; // [rsp+148h] [rbp+30h]

  v7 = a2;
  v9 = *(_QWORD *)(a4 + 168);
  v59 = 0;
  v51 = 0;
  v61 = 0;
  v50 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v10 = a5;
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  v11 = **(_QWORD **)(a3 + 24);
  v52 = v11;
  v12 = (struct _CC_FILE_SIZES *)(a4 + 24);
  v55 = *(_QWORD *)(a4 + 24);
  if ( v11 <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7848LL) )
  {
    if ( v11 < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, v7, a4, v11);
      if ( (_DWORD)result )
        return result;
    }
    if ( *(_QWORD *)(a1 + 360) && v11 < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v11 )
      {
        if ( (unsigned int)TxfSetAttrSize(a1, v11, 1) )
          goto LABEL_21;
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      if ( v11 == *(_QWORD *)(a4 + 32) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0LL, 0LL, 0LL);
        goto LABEL_21;
      }
    }
    if ( v11 != v12->AllocationSize.QuadPart && *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v13 = *(_QWORD *)(v7 + 40);
      if ( !v13 || (v34 = *(_QWORD *)(v13 + 8) == 0LL, v14 = 1, v34) )
        v14 = 0;
      v51 = v14;
      if ( !v14 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
        v51 = 1;
      }
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
      v59 = 1;
      goto LABEL_16;
    }
    memset(v56, 0, 0x58uLL);
    v50 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a4 + 168),
                             (PCUNICODE_STRING)(a4 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v56)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 995228, v22, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F2F9CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 995228LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 995228LL);
    }
    if ( v11 > v12->AllocationSize.QuadPart )
    {
      NtfsConvertToNonresident(a1, v9, (__int64)v56);
      goto LABEL_17;
    }
    v23 = ((_DWORD)v11 + 7) & 0xFFFFFFF8;
    v52 = v23;
    if ( (_DWORD)v23 == v12->AllocationSize.LowPart )
      goto LABEL_21;
    LODWORD(Length) = 0;
    NtfsChangeAttributeValue(a1, v9, v23, 0, Length, 1, 0, v51 == 0, 0, (__int64)v56);
    NtfsCleanupAttributeContext(v28, v56);
    v50 = 0;
    v29 = *(_QWORD *)(a4 + 32);
    if ( v23 < v29 )
      NtfsPostUsnChangeWithOverrideOption(a1, a4, v23, v29 - v23, 0LL);
    v12->AllocationSize.LowPart = v23;
    v30 = *(_DWORD *)(a4 + 184);
    if ( (v30 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v23 )
      goto LABEL_115;
    v31 = *(_QWORD *)(a4 + 448);
    if ( v23 < v31 )
      v31 = v23;
    if ( v31 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_115:
      *(_QWORD *)(a4 + 32) = v52;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 995302LL);
      v36 = *(_DWORD *)(a4 + 184);
      if ( (v36 & 0x20000) == 0 )
        goto LABEL_135;
      v37 = *(_QWORD *)(a4 + 448);
      if ( v37 >= v52 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v52 )
        {
LABEL_135:
          *(_QWORD *)(a4 + 40) = v52;
          *(_QWORD *)(a4 + 456) = v52;
          v7 = a2;
LABEL_16:
          if ( !v59 )
          {
            v12 = (struct _CC_FILE_SIZES *)(a4 + 24);
LABEL_20:
            v10 = a5;
LABEL_21:
            v19 = a3;
LABEL_22:
            if ( v55 != v12->AllocationSize.QuadPart )
            {
              *(_DWORD *)(v7 + 80) |= 0x2000u;
              v61 = 1;
            }
            if ( v10 )
              _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x700000u);
            else
              *(_DWORD *)(v7 + 80) |= 0x1000u;
            NtfsUpdateScbFromFileObject(v7, a4, 1);
            if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v9);
            *(_DWORD *)(v9 + 4) &= ~0x10u;
            if ( v61 )
              _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
            NtfsCheckpointCurrentTransaction(a1);
            if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
              NtfsTagFileForStorageNotification(a1, v19, a4, 1LL);
            if ( v51 )
            {
              if ( *(_DWORD *)(a1 + 20) )
                NtfsCheckpointCurrentTransaction(a1);
              NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v7, v12, a4);
            }
            if ( v50 )
              NtfsCleanupAttributeContext(v20, v56);
            NtfsUpdateFileDupInfo(a1, v9, (_QWORD *)v10);
            if ( !*(_DWORD *)(a4 + 192) )
            {
              if ( *(_QWORD *)(a4 + 264) )
                NtfsDeleteInternalAttributeStream(v21, a4, 0LL, 0LL);
            }
            return 0LL;
          }
LABEL_17:
          v15 = *(_QWORD *)(a4 + 176);
          v16 = *(unsigned int *)(v15 + 472);
          v17 = (v16 + v52) >> *(_BYTE *)(v15 + 480) << *(_BYTE *)(v15 + 480);
          v53 = v17;
          v18 = *(_QWORD *)(a4 + 24);
          if ( v18 < v17 )
          {
            if ( *(__int16 *)(a4 + 444) < 0 )
            {
              NtfsAddSparseAllocation(a1, v17 - v18);
            }
            else
            {
              if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
              {
                v25 = *(_DWORD *)(a4 + 436);
                if ( v25 )
                  v53 = -v25 & (unsigned __int64)(v17 + v25 - 1);
              }
              NtfsAddAllocation(a1, (v53 + v16 - v18) >> *(_BYTE *)(v15 + 480), 0, 0LL);
            }
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
LABEL_19:
            v12 = (struct _CC_FILE_SIZES *)(a4 + 24);
            if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            {
              NtfsPreloadAllocation(
                a1,
                a4,
                0LL,
                (v12->AllocationSize.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL));
              v19 = a3;
              NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7848LL), 3);
              v10 = a5;
              goto LABEL_22;
            }
            goto LABEL_20;
          }
          if ( v18 <= v17 )
            goto LABEL_19;
          if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
          {
            v54 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL);
            if ( v54 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v54, 995404LL);
              NtfsRaiseStatusInternal(a1, v54, 0, 0, 995404LL);
            }
          }
          v24 = *(_QWORD *)(a4 + 32);
          if ( v17 >= v24 )
          {
LABEL_46:
            NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
            goto LABEL_19;
          }
          NtfsPostUsnChangeWithOverrideOption(a1, a4, v17, v24 - v17, 0LL);
          v26 = *(_DWORD *)(a4 + 184);
          if ( (v26 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v17 )
            goto LABEL_58;
          v40 = *(_QWORD *)(a4 + 448);
          if ( v17 < v40 )
            v40 = v17;
          if ( v40 <= *(_QWORD *)(a4 + 40) )
          {
LABEL_58:
            *(_QWORD *)(a4 + 32) = v53;
            if ( v53 >= *(_QWORD *)(a4 + 40) )
              goto LABEL_64;
            if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 995438LL);
            v27 = *(_DWORD *)(a4 + 184);
            if ( (v27 & 0x20000) == 0 )
            {
LABEL_63:
              *(_QWORD *)(a4 + 40) = v53;
LABEL_64:
              if ( v53 < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) != 0 || (*(_BYTE *)(a4 + 496) & 1) != 0) )
                *(_QWORD *)(a4 + 448) = v53;
              v7 = a2;
              goto LABEL_46;
            }
            v45 = *(_QWORD *)(a4 + 448);
            if ( v45 >= v53 )
            {
              if ( *(_QWORD *)(a4 + 40) <= v53 )
                goto LABEL_63;
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v53 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v47 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v47 < v45 )
                {
                  if ( (v27 & 0x200) != 0 && v45 != v47 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995438LL);
                  *(_QWORD *)(a4 + 448) = v47;
                }
                goto LABEL_63;
              }
              if ( (v27 & 0x200) == 0 )
              {
LABEL_182:
                *(_QWORD *)(a4 + 448) = v53;
                goto LABEL_63;
              }
              v46 = v45 == v53;
            }
            else
            {
              v46 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            }
            if ( !v46 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995438LL);
            goto LABEL_182;
          }
          if ( (v26 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 995430LL);
          v41 = *(_DWORD *)(a4 + 184);
          if ( (v41 & 0x20000) != 0 )
          {
            v42 = *(_QWORD *)(a4 + 448);
            if ( v42 < v40 )
            {
              v43 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              goto LABEL_161;
            }
            if ( *(_QWORD *)(a4 + 40) > v40 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v44 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v44 < v42 )
                {
                  if ( (v41 & 0x200) != 0 && v42 != v44 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995430LL);
                  *(_QWORD *)(a4 + 448) = v44;
                }
                goto LABEL_165;
              }
              if ( (v41 & 0x200) == 0 )
                goto LABEL_164;
              v43 = v42 == v40;
LABEL_161:
              if ( !v43 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995430LL);
LABEL_164:
              *(_QWORD *)(a4 + 448) = v40;
            }
          }
LABEL_165:
          *(_QWORD *)(a4 + 40) = v40;
          goto LABEL_58;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          v39 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v39 < v37 )
          {
            if ( (v36 & 0x200) != 0 && v37 != v39 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995302LL);
            *(_QWORD *)(a4 + 448) = v39;
          }
          goto LABEL_135;
        }
        if ( (v36 & 0x200) == 0 )
        {
LABEL_134:
          *(_QWORD *)(a4 + 448) = v52;
          goto LABEL_135;
        }
        v38 = v37 == v52;
      }
      else
      {
        v38 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v38 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995302LL);
      goto LABEL_134;
    }
    if ( (v30 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 995301LL);
    v32 = *(_DWORD *)(a4 + 184);
    if ( (v32 & 0x20000) != 0 )
    {
      v33 = *(_QWORD *)(a4 + 448);
      if ( v33 < v31 )
      {
        v34 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_110;
      }
      if ( *(_QWORD *)(a4 + 40) > v31 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v31 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v32 & 0x200) != 0 && v33 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995301LL);
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v35 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v35 < v33 )
            {
              if ( (v32 & 0x200) != 0 && v33 != v35 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995301LL);
              *(_QWORD *)(a4 + 448) = v35;
            }
          }
          goto LABEL_114;
        }
        if ( (v32 & 0x200) == 0 )
          goto LABEL_113;
        v34 = v33 == v31;
LABEL_110:
        if ( !v34 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 995301LL);
LABEL_113:
        *(_QWORD *)(a4 + 448) = v31;
      }
    }
LABEL_114:
    *(_QWORD *)(a4 + 40) = v31;
    goto LABEL_115;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 995101LL);
  return 3221225485LL;
}
