/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C00F4FAC
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D530 (NtfsUpdateScbFromFileObject.c)
 *     NtfsUpdateFileDupInfo @ 0x1C000E25C (NtfsUpdateFileDupInfo.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00F5CFC (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C00F5DCC (NtfsDeallocateRecordsComplete.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01408BC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsAddSparseAllocation @ 0x1C0154844 (NtfsAddSparseAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015A498 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C015A77C (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfSetAttrSize @ 0x1C01F9D3C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // r14
  __int64 v9; // r15
  __int64 result; // rax
  __int64 v11; // r13
  int v12; // r9d
  struct _CC_FILE_SIZES *v13; // r12
  __int64 v14; // rax
  char v15; // al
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
  int v47; // eax
  int v48; // [rsp+28h] [rbp-F0h]
  int v49; // [rsp+30h] [rbp-E8h]
  int v50; // [rsp+38h] [rbp-E0h]
  int v51; // [rsp+40h] [rbp-D8h]
  char v52; // [rsp+50h] [rbp-C8h]
  char v53; // [rsp+51h] [rbp-C7h]
  char v54; // [rsp+52h] [rbp-C6h]
  __int64 v55; // [rsp+58h] [rbp-C0h]
  signed __int64 v56; // [rsp+58h] [rbp-C0h]
  char v57; // [rsp+60h] [rbp-B8h]
  int v58; // [rsp+64h] [rbp-B4h]
  __int64 v59; // [rsp+78h] [rbp-A0h]
  PVOID v60[19]; // [rsp+80h] [rbp-98h] BYREF
  char v64; // [rsp+148h] [rbp+30h]

  v7 = a2;
  v9 = *(_QWORD *)(a4 + 168);
  v64 = 0;
  v54 = 0;
  v57 = 0;
  v52 = 0;
  v53 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL, a4);
  v11 = a5;
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  v55 = **(_QWORD **)(a3 + 24);
  v13 = (struct _CC_FILE_SIZES *)(a4 + 24);
  v59 = *(_QWORD *)(a4 + 24);
  if ( v55 <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7784LL) )
  {
    if ( v55 < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, v7, a4, v55);
      if ( (_DWORD)result )
        return result;
    }
    if ( *(_QWORD *)(a1 + 360) && v55 < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v55 )
      {
        LOBYTE(v12) = 1;
        if ( (unsigned int)TxfSetAttrSize(a1, a4, v7, v12, v55, 1) )
        {
LABEL_171:
          if ( v59 != v13->AllocationSize.QuadPart )
          {
            *(_DWORD *)(v7 + 80) |= 0x2000u;
            v57 = 1;
          }
          if ( v11 )
            _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x700000u);
          else
            *(_DWORD *)(v7 + 80) |= 0x1000u;
          NtfsUpdateScbFromFileObject(v7, a4, 1);
          if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v9);
          *(_DWORD *)(v9 + 4) &= ~0x10u;
          if ( v57 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
          v46 = *(_QWORD *)(a1 + 64);
          if ( (*(_DWORD *)(a1 + 12) & 0x80000) == 0 )
          {
            if ( *(_QWORD *)(a1 + 216) )
              NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            NtfsDeallocateRecordsComplete(a1);
            *(_QWORD *)(a1 + 144) = 0LL;
            if ( !*(_DWORD *)(v46 + 4848) )
            {
              v47 = *(_DWORD *)(a1 + 4);
              if ( (v47 & 0x2000) != 0 )
              {
                *(_DWORD *)(a1 + 4) = v47 & 0xFFFFDFFF;
                NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v46 + 40) + 168LL));
              }
            }
            *(_DWORD *)(a1 + 4) &= ~0x2000u;
            NtfsUpdateScbSnapshots(a1);
          }
          if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            NtfsTagFileForStorageNotification(a1, a3, a4, 1LL);
          if ( v54 )
          {
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v7, v13, a4);
          }
          if ( v52 )
          {
            if ( v60[2] )
            {
              CcUnpinData(v60[2]);
              v60[2] = 0LL;
            }
            if ( v60[5] )
            {
              CcUnpinData(v60[5]);
              v60[5] = 0LL;
            }
            if ( v60[9] )
            {
              CcUnpinData(v60[9]);
              v60[9] = 0LL;
            }
          }
          NtfsUpdateFileDupInfo(a1, v9, (_QWORD *)v11);
          if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
          {
            NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            v53 = 0;
          }
          if ( v53 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
            NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
          return 0LL;
        }
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      if ( v55 == *(_QWORD *)(a4 + 32) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
        goto LABEL_171;
      }
    }
    if ( v55 != v13->AllocationSize.QuadPart && *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v14 = *(_QWORD *)(v7 + 40);
      if ( !v14 || (v24 = *(_QWORD *)(v14 + 8) == 0LL, v15 = 1, v24) )
        v15 = 0;
      v54 = v15;
      if ( !v15 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
        v54 = 1;
        v53 = 1;
      }
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
      v64 = 1;
LABEL_95:
      if ( !v64 )
      {
        v13 = (struct _CC_FILE_SIZES *)(a4 + 24);
LABEL_170:
        v11 = a5;
        goto LABEL_171;
      }
LABEL_96:
      v30 = *(_QWORD *)(a4 + 176);
      v31 = *(unsigned int *)(v30 + 472);
      v32 = (v31 + v55) >> *(_BYTE *)(v30 + 480) << *(_BYTE *)(v30 + 480);
      v56 = v32;
      v33 = *(_QWORD *)(a4 + 24);
      if ( v33 < v32 )
      {
        if ( *(__int16 *)(a4 + 444) < 0 )
        {
          NtfsAddSparseAllocation(a1, v32 - v33);
        }
        else
        {
          if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
          {
            v34 = *(_DWORD *)(a4 + 436);
            if ( v34 )
              v56 = -v34 & (unsigned __int64)(v32 + v34 - 1);
          }
          NtfsAddAllocation(a1, (v56 + v31 - v33) >> *(_BYTE *)(v30 + 480), 0, 0LL);
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
        goto LABEL_167;
      }
      if ( v33 <= v32 )
      {
LABEL_167:
        v13 = (struct _CC_FILE_SIZES *)(a4 + 24);
        if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
        {
          NtfsPreloadAllocation(
            a1,
            a4,
            0LL,
            (v13->AllocationSize.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL));
          NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7784LL), 3);
        }
        goto LABEL_170;
      }
      if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
      {
        v58 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL);
        if ( v58 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v58, 995767LL);
          NtfsRaiseStatusInternal(a1, v58, 0, 0, 995767LL);
        }
      }
      v35 = *(_QWORD *)(a4 + 32);
      if ( v32 >= v35 )
      {
LABEL_166:
        NtfsDeleteAllocation(a1, -1, 1, 1);
        goto LABEL_167;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v32, v35 - v32, 0LL);
      v36 = *(_DWORD *)(a4 + 184);
      if ( (v36 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v32 )
        goto LABEL_138;
      v37 = *(_QWORD *)(a4 + 448);
      if ( v32 < v37 )
        v37 = v32;
      if ( v37 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_138:
        *(_QWORD *)(a4 + 32) = v56;
        if ( v56 >= *(_QWORD *)(a4 + 40) )
          goto LABEL_161;
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 995801LL);
        v42 = *(_DWORD *)(a4 + 184);
        if ( (v42 & 0x20000) != 0 )
        {
          v43 = *(_QWORD *)(a4 + 448);
          if ( v43 < v56 )
          {
            v44 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            goto LABEL_156;
          }
          if ( *(_QWORD *)(a4 + 40) > v56 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v56 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v45 = (v56 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v45 < v43 )
              {
                if ( (v42 & 0x200) != 0 && v43 != v45 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 995801LL);
                *(_QWORD *)(a4 + 448) = v45;
              }
              goto LABEL_160;
            }
            if ( (v42 & 0x200) == 0 )
              goto LABEL_159;
            v44 = v43 == v56;
LABEL_156:
            if ( !v44 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 995801LL);
LABEL_159:
            *(_QWORD *)(a4 + 448) = v56;
          }
        }
LABEL_160:
        *(_QWORD *)(a4 + 40) = v56;
LABEL_161:
        if ( v56 < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0) )
          *(_QWORD *)(a4 + 448) = v56;
        v7 = a2;
        goto LABEL_166;
      }
      if ( (v36 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 995793LL);
      v38 = *(_DWORD *)(a4 + 184);
      if ( (v38 & 0x20000) != 0 )
      {
        v39 = *(_QWORD *)(a4 + 448);
        if ( v39 < v37 )
        {
          v40 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_133;
        }
        if ( *(_QWORD *)(a4 + 40) > v37 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v37 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v41 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v41 < v39 )
            {
              if ( (v38 & 0x200) != 0 && v39 != v41 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 995793LL);
              *(_QWORD *)(a4 + 448) = v41;
            }
            goto LABEL_137;
          }
          if ( (v38 & 0x200) == 0 )
            goto LABEL_136;
          v40 = v39 == v37;
LABEL_133:
          if ( !v40 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 995793LL);
LABEL_136:
          *(_QWORD *)(a4 + 448) = v37;
        }
      }
LABEL_137:
      *(_QWORD *)(a4 + 40) = v37;
      goto LABEL_138;
    }
    memset(v60, 0, 0x58uLL);
    v52 = 1;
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
            (__int64)v60)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 995591, v16, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3107LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 995591LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 995591LL);
    }
    if ( v55 > v13->AllocationSize.QuadPart )
    {
      NtfsConvertToNonresident(a1, v9, (__int64)v60);
      goto LABEL_96;
    }
    v17 = ((_DWORD)v55 + 7) & 0xFFFFFFF8;
    v55 = v17;
    if ( (_DWORD)v17 == v13->AllocationSize.LowPart )
      goto LABEL_171;
    LOBYTE(v51) = 0;
    LOBYTE(v50) = v54 == 0;
    LOBYTE(v49) = 0;
    LOBYTE(v48) = 1;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v9, (unsigned int)v17, 0LL, 0, v48, v49, v50, v51, v60);
    NtfsCleanupAttributeContext(v18, v60);
    v52 = 0;
    v19 = *(_QWORD *)(a4 + 32);
    if ( v17 < v19 )
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v17, v19 - v17, 0LL);
    v13->AllocationSize.LowPart = v17;
    v20 = *(_DWORD *)(a4 + 184);
    if ( (v20 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v17 )
      goto LABEL_73;
    v21 = *(_QWORD *)(a4 + 448);
    if ( v17 < v21 )
      v21 = v17;
    if ( v21 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_73:
      *(_QWORD *)(a4 + 32) = v55;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 995665LL);
      v26 = *(_DWORD *)(a4 + 184);
      if ( (v26 & 0x20000) == 0 )
        goto LABEL_93;
      v27 = *(_QWORD *)(a4 + 448);
      if ( v27 >= v55 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v55 )
        {
LABEL_93:
          *(_QWORD *)(a4 + 40) = v55;
          *(_QWORD *)(a4 + 456) = v55;
          v7 = a2;
          goto LABEL_95;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          v29 = (v55 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v29 < v27 )
          {
            if ( (v26 & 0x200) != 0 && v27 != v29 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 995665LL);
            *(_QWORD *)(a4 + 448) = v29;
          }
          goto LABEL_93;
        }
        if ( (v26 & 0x200) == 0 )
        {
LABEL_92:
          *(_QWORD *)(a4 + 448) = v55;
          goto LABEL_93;
        }
        v28 = v27 == v55;
      }
      else
      {
        v28 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v28 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 995665LL);
      goto LABEL_92;
    }
    if ( (v20 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 995664LL);
    v22 = *(_DWORD *)(a4 + 184);
    if ( (v22 & 0x20000) != 0 )
    {
      v23 = *(_QWORD *)(a4 + 448);
      if ( v23 < v21 )
      {
        v24 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_68;
      }
      if ( *(_QWORD *)(a4 + 40) > v21 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v21 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v22 & 0x200) != 0 && v23 != 0x7FFFFFFFFFFFFFFFLL && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 995664LL);
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v25 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v25 < v23 )
            {
              if ( (v22 & 0x200) != 0 && v23 != v25 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 995664LL);
              *(_QWORD *)(a4 + 448) = v25;
            }
          }
          goto LABEL_72;
        }
        if ( (v22 & 0x200) == 0 )
          goto LABEL_71;
        v24 = v23 == v21;
LABEL_68:
        if ( !v24 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 995664LL);
LABEL_71:
        *(_QWORD *)(a4 + 448) = v21;
      }
    }
LABEL_72:
    *(_QWORD *)(a4 + 40) = v21;
    goto LABEL_73;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 995463LL);
  return 3221225485LL;
}
