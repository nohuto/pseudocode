/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C00FF418
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsUpdateFileDupInfo @ 0x1C000C080 (NtfsUpdateFileDupInfo.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016A80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004550C (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C00913B0 (NtfsAddSparseAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00FFC9C (NtfsPrepareToShrinkFileSize.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0121C38 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01A842C (NtfsTagFileForStorageNotification.c)
 *     TxfSetAttrSize @ 0x1C01CB620 (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // r15
  __int64 result; // rax
  __int64 v12; // rsi
  __int64 *v13; // r12
  __int64 v14; // rax
  bool v15; // al
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // rsi
  __int64 v22; // r8
  int v23; // ecx
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rcx
  __int64 v27; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-D8h]
  char v29; // [rsp+50h] [rbp-A8h]
  char v30; // [rsp+51h] [rbp-A7h]
  __int64 v31; // [rsp+60h] [rbp-98h]
  __int64 v32[12]; // [rsp+70h] [rbp-88h] BYREF
  char v34; // [rsp+118h] [rbp+20h]
  NTSTATUS v35; // [rsp+120h] [rbp+28h]
  char v37; // [rsp+128h] [rbp+30h]

  v9 = *(_QWORD *)(a4 + 168);
  v34 = 0;
  v30 = 0;
  v37 = 0;
  v29 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL, a4);
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  v12 = **(_QWORD **)(a3 + 24);
  v13 = (__int64 *)(a4 + 24);
  v31 = *(_QWORD *)(a4 + 24);
  if ( v12 <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7792LL) )
  {
    if ( v12 < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, a2, a4, v12);
      if ( (_DWORD)result )
        return result;
    }
    if ( *(_QWORD *)(a1 + 360) && v12 < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v12 )
      {
        if ( (unsigned int)TxfSetAttrSize(a1, v12, 1) )
          goto LABEL_73;
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      if ( v12 == *(_QWORD *)(a4 + 32) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, 0LL, 0LL, 0LL);
        goto LABEL_73;
      }
    }
    if ( v12 != *v13 && *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v14 = *(_QWORD *)(a2 + 40);
      v15 = v14 && *(_QWORD *)(v14 + 8);
      v30 = v15;
      if ( !v15 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
        v30 = 1;
      }
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) != 0 )
    {
      memset(v32, 0, 0x58uLL);
      v29 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 168),
              (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)(a4 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v32)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 994761, v16, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F2DC9LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 994761);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 994761LL);
      }
      if ( v12 > *v13 )
      {
        NtfsConvertToNonresident(a1, v9, v32[0], 1, v32);
LABEL_48:
        v19 = *(_QWORD *)(a4 + 176);
        v20 = *(unsigned int *)(v19 + 464);
        v21 = (v20 + v12) >> *(_BYTE *)(v19 + 472) << *(_BYTE *)(v19 + 472);
        v22 = *v13;
        if ( *v13 >= v21 )
        {
          if ( *v13 > v21 )
          {
            if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            {
              v35 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL);
              if ( v35 < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, v35, 994936);
                NtfsRaiseStatusInternal(a1, v35, 0, 0, 994936LL);
              }
            }
            v24 = *(_QWORD *)(a4 + 32);
            if ( v21 < v24 )
            {
              NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, v21, v24 - v21, 0LL);
              *(_QWORD *)(a4 + 32) = v21;
              if ( v21 < *(_QWORD *)(a4 + 40) )
              {
                if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -4, 994970);
                *(_QWORD *)(a4 + 40) = v21;
              }
              if ( v21 < *(_QWORD *)(a4 + 448) )
                *(_QWORD *)(a4 + 448) = v21;
            }
            NtfsDeleteAllocation(
              a1,
              (_FILE_OBJECT *)a2,
              (struct _CC_FILE_SIZES *)a4,
              (v21 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 472LL),
              0x7FFFFFFFFFFFFFFFLL,
              1,
              1);
          }
        }
        else
        {
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)a2, a4, v22, v21 - v22);
          }
          else
          {
            if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
            {
              v23 = *(_DWORD *)(a4 + 436);
              if ( v23 )
                v21 = -v23 & (unsigned __int64)(v23 - 1 + v21);
            }
            NtfsAddAllocation(
              a1,
              (_FILE_OBJECT *)a2,
              a4,
              (v22 + v20) >> *(_BYTE *)(v19 + 472),
              (v21 + v20 - v22) >> *(_BYTE *)(v19 + 472),
              0,
              0LL);
          }
          _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
        }
        if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
        {
          NtfsPreloadAllocation(
            a1,
            a4,
            0LL,
            (*v13 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 472LL));
          v25 = a3;
          NtfsPrepareForCriticalIo(a1, a3, a4, 0, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7792LL), 3);
LABEL_74:
          if ( v31 != *v13 )
          {
            *(_DWORD *)(a2 + 80) |= 0x2000u;
            v37 = 1;
          }
          if ( a5 )
            *(_DWORD *)(a5 + 4) |= 0x700000u;
          else
            *(_DWORD *)(a2 + 80) |= 0x1000u;
          NtfsUpdateScbFromFileObject(a2, a4, 1);
          if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v9);
          *(_DWORD *)(v9 + 4) &= ~0x10u;
          if ( v37 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
          NtfsCheckpointCurrentTransaction(a1);
          if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            NtfsTagFileForStorageNotification(a1, v25, a4, 1LL);
          if ( v30 )
          {
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)a2, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
          }
          if ( v29 )
            NtfsCleanupAttributeContext(v26, v32);
          NtfsUpdateFileDupInfo(a1, v9, (_QWORD *)a5);
          if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
            NtfsDeleteInternalAttributeStream(v27, a4, 0);
          return 0LL;
        }
LABEL_73:
        v25 = a3;
        goto LABEL_74;
      }
      v12 = ((_DWORD)v12 + 7) & 0xFFFFFFF8;
      if ( (_DWORD)v12 == *(_DWORD *)v13 )
        goto LABEL_73;
      LODWORD(Length) = 0;
      NtfsChangeAttributeValue(a1, v9, v12, 0LL, Length, 1, 0, v30 == 0, 0, v32);
      NtfsCleanupAttributeContext(v17, v32);
      v29 = 0;
      v18 = *(_QWORD *)(a4 + 32);
      if ( v12 < v18 )
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, v12, v18 - v12, 0LL);
      *(_DWORD *)v13 = v12;
      *(_QWORD *)(a4 + 32) = v12;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 994835);
      *(_QWORD *)(a4 + 40) = v12;
      *(_QWORD *)(a4 + 456) = v12;
    }
    else
    {
      v34 = 1;
    }
    if ( !v34 )
      goto LABEL_73;
    goto LABEL_48;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 994634);
  return 3221225485LL;
}
