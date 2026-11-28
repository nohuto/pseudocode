/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C00A8B1C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsUpdateFileDupInfo @ 0x1C000C080 (NtfsUpdateFileDupInfo.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016A80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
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
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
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

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v10; // r12
  __int64 v11; // r14
  char v12; // r15
  __int64 v13; // rdi
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // r9d
  __int64 v23; // rcx
  int v24; // r8d
  __int64 v25; // r9
  unsigned __int64 v26; // r8
  int v27; // ecx
  NTSTATUS v28; // eax
  int v29; // r15d
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r12
  __int64 v33; // r15
  __int64 v34; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v36; // [rsp+50h] [rbp-D8h]
  char v37; // [rsp+51h] [rbp-D7h]
  char v38; // [rsp+52h] [rbp-D6h]
  __int64 v40[12]; // [rsp+70h] [rbp-B8h] BYREF
  _QWORD v41[3]; // [rsp+D0h] [rbp-58h] BYREF

  v10 = a5;
  v11 = *(_QWORD *)(a4 + 168);
  v12 = 1;
  v38 = 0;
  v36 = 0;
  v37 = 0;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v13 = **(_QWORD **)(a3 + 24);
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
    return 0LL;
  NtfsSnapshotScb(a1, a4);
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 184) + 33LL) )
  {
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
      v15 = *(_QWORD *)(a4 + 32);
      v16 = *(_QWORD *)(a4 + 40);
      if ( v16 < v15 && v13 > v16 )
        v13 = *(_QWORD *)(a4 + 40);
      v41[0] = *(_QWORD *)(a4 + 24);
      v41[1] = v15;
      v41[2] = v13;
      LOBYTE(v14) = 1;
      NtfsWriteFileSizes(a1, a4, (unsigned int)v41, v14, 1, 1);
    }
    if ( a6 )
    {
      NtfsUpdateScbFromFileObject(a2, a4, 1);
      if ( (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
      {
        NtfsUpdateStandardInformation(a1, v11);
        *(_DWORD *)(v11 + 4) &= ~0x10u;
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_DWORD *)(a4 + 436) )
      {
        if ( !*(_DWORD *)(a4 + 192) )
          NtfsUpdateFileDupInfo(a1, v11, (_QWORD *)a5);
      }
    }
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
    return 0LL;
  }
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  if ( v13 <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7792LL) )
  {
    if ( *(_QWORD *)(a1 + 360) )
    {
      v18 = *(_QWORD *)(a4 + 32);
      if ( v13 != v18 && *(_DWORD *)(a4 + 240) == 128 )
      {
        if ( v13 )
        {
          result = TxfSetAttrSize(a1, v13, v13 < v18);
          if ( (_DWORD)result )
            return result;
        }
        else
        {
          TxfOverwriteAttribute(a1, a4, 0LL, 0);
        }
        if ( v13 == *(_QWORD *)(a4 + 32) )
        {
          v37 = 1;
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
        }
      }
    }
    v19 = *(_QWORD *)(a4 + 32);
    if ( v19 == v13 && !v37 )
      goto LABEL_95;
    v38 = 1;
    if ( v13 < v19 )
    {
      result = NtfsPrepareToShrinkFileSize(a1, a2, a4, v13);
      if ( (_DWORD)result )
        return result;
    }
    v20 = *(_QWORD *)(a4 + 32);
    if ( v13 <= v20 )
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v13, v20 - v13, 0LL);
    else
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 2, 0, v20, v13 - v20, 0LL);
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v21 = *(_QWORD *)(a2 + 40);
      if ( !v21 || !*(_QWORD *)(v21 + 8) )
      {
        v36 = 0;
        if ( (*(_DWORD *)(v11 + 4) & 4) != 0 || (*(_DWORD *)(a3 + 16) & 2) != 0 )
          goto LABEL_45;
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
      }
      v36 = 1;
    }
LABEL_45:
    if ( (*(_DWORD *)(a4 + 184) & 8) != 0 )
    {
      memset(v40, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 168),
                               (PCUNICODE_STRING)(a4 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v40)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 995631, v22, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F312FLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 995631);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 995631LL);
      }
      if ( (__int64)(((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(v40[1] + 24) - *(_QWORD *)(a4 + 32)) < *(unsigned int *)(*(_QWORD *)(a4 + 176) + 344LL) )
      {
        if ( (unsigned int)v13 <= *(_DWORD *)(a4 + 32) )
          v24 = v13;
        else
          v24 = *(_DWORD *)(a4 + 40);
        v12 = 0;
        LODWORD(Length) = v13 - v24;
        NtfsChangeAttributeValue(a1, v11, v24, 0, Length, 1, 0, v36 == 0, 0, (__int64)v40);
        *(_QWORD *)(a4 + 32) = v13;
        v23 = *(unsigned int *)(a4 + 184);
        if ( (v23 & 8) != 0 )
        {
          *(_DWORD *)(a4 + 24) = (v13 + 7) & 0xFFFFFFF8;
          if ( (v23 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 995693);
          *(_QWORD *)(a4 + 40) = v13;
          *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
        }
      }
      else
      {
        NtfsConvertToNonresident(a1, v11, v40[0], 1, v40);
      }
      NtfsCleanupAttributeContext(v23, v40);
    }
    if ( v12 )
    {
      v25 = *(_QWORD *)(a4 + 24);
      if ( v13 <= v25 )
      {
        if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
        {
          v28 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL);
          v29 = v28;
          if ( v28 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v28, 995803);
            NtfsRaiseStatusInternal(a1, v29, 0, 0, 995803LL);
          }
        }
        if ( *(__int16 *)(a4 + 444) < 0 && v13 < *(_QWORD *)(a4 + 32) )
        {
          v30 = *(unsigned int *)(a4 + 436);
          v25 = v13 + v30 - 1;
          v31 = *(_QWORD *)(a4 + 24);
          if ( v25 < v31 )
            NtfsDeleteAllocation(
              a1,
              (_FILE_OBJECT *)a2,
              (struct _CC_FILE_SIZES *)a4,
              (__int64)(-(int)v30 & (unsigned __int64)v25) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 472LL),
              (v31 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 472LL)) - 1,
              1,
              1);
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
      }
      else if ( *(__int16 *)(a4 + 444) < 0 )
      {
        NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)a2, a4, v25, v13 - v25);
      }
      else
      {
        v26 = v13;
        if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
        {
          v27 = *(_DWORD *)(a4 + 436);
          if ( v27 )
            v26 = -v27 & (unsigned __int64)(v13 + v27 - 1);
        }
        NtfsAddAllocation(
          a1,
          (__int64)(v26 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 464LL) - v25) >> *(_BYTE *)(*(_QWORD *)(a4 + 176)
                                                                                              + 472LL),
          0,
          0LL);
      }
      v32 = *(_QWORD *)(a4 + 40);
      if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
      {
        v33 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 472LL);
        v32 = v13;
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 995847);
        *(_QWORD *)(a4 + 40) = v13;
        NtfsPreloadAllocation(a1, a4, 0LL, v33);
        NtfsPrepareForCriticalIo(a1, a3, a4, 0, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7792LL), 3);
      }
      if ( v13 < v32 )
      {
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 995875);
        *(_QWORD *)(a4 + 40) = v13;
      }
      if ( *(_BYTE *)(a4 + 444) && v13 < *(_QWORD *)(a4 + 448) )
        *(_QWORD *)(a4 + 448) = v13;
      *(_QWORD *)(a4 + 32) = v13;
      LOBYTE(v25) = (*(_BYTE *)(v11 + 4) & 4) != 0;
      NtfsWriteFileSizes(a1, a4, 0, v25, 1, 1);
      v10 = a5;
    }
    *(_DWORD *)(a2 + 80) |= 0x2000u;
LABEL_95:
    if ( v10 )
      *(_DWORD *)(v10 + 4) |= 0x700000u;
    else
      *(_DWORD *)(a2 + 80) |= 0x1000u;
    NtfsUpdateScbFromFileObject(a2, a4, a6);
    if ( (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
    {
      NtfsUpdateStandardInformation(a1, v11);
      *(_DWORD *)(v11 + 4) &= ~0x10u;
    }
    if ( v38 || v37 )
      _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
    NtfsCheckpointCurrentTransaction(a1);
    if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
      NtfsTagFileForStorageNotification(a1, a3, a4, 1LL);
    if ( v36 )
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)a2, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
    if ( a6 )
      NtfsUpdateFileDupInfo(a1, v11, (_QWORD *)v10);
    if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
      NtfsDeleteInternalAttributeStream(v34, a4, 0);
    return 0LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 995445);
  return 3221225485LL;
}
