/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x1C00DF250
 * Callers:
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C003B4E4 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004394C (NtfsUpdateFcbAndScb.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0046B7C (TxfLogCurrentAttrSizesUndo.c)
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsReplaceAttribute @ 0x1C009E988 (NtfsReplaceAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A1FA0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsGetAttributeListSize @ 0x1C00A310C (NtfsGetAttributeListSize.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE1BC (NtfsGetRetrievalPointers.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00BB320 (NtfsQueryFileLayoutWorker.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C00DECE4 (NtfsCreateAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C00E1224 (NtfsOpenNewAttr.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsSetCompression @ 0x1C00F8400 (NtfsSetCompression.c)
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 *     NtfsQueryStandardInfo @ 0x1C00FF244 (NtfsQueryStandardInfo.c)
 *     NtfsPrefetchFile @ 0x1C00FFAC0 (NtfsPrefetchFile.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0106E8C (NtfsGetAllocatedClustersCount.c)
 *     PushIndexRoot @ 0x1C010F670 (PushIndexRoot.c)
 *     NtfsQueryFileRegions @ 0x1C0113B90 (NtfsQueryFileRegions.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011FC88 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeleteDirectory @ 0x1C0120224 (NtfsInitializeDeleteDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C01223F4 (NtfsCreateCorruptLog.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsOpenSystemFile @ 0x1C0126FE0 (NtfsOpenSystemFile.c)
 *     TxfInitializeRootDirScb @ 0x1C012B1AC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtfsMarkHandle @ 0x1C0142848 (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C017B250 (NtfsBlockMftRecordAllocation.c)
 *     NtfsResizeCorruptLog @ 0x1C018189C (NtfsResizeCorruptLog.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C01986D0 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 *     NtfsRepairCopiesInternal @ 0x1C019D388 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C019F69C (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01A0880 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01A6DF4 (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfLoadVscbFileSizes @ 0x1C01CD774 (TxfLoadVscbFileSizes.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C01DC678 (TxfOpenNamedAttribute.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, signed __int64 a4)
{
  __int64 v4; // rdi
  int v7; // esi
  int v8; // r14d
  signed __int64 v9; // rdx
  int v10; // r8d
  int v11; // r8d
  signed __int64 v12; // r9
  signed __int64 v13; // rcx
  signed __int64 v14; // rax
  signed __int64 v15; // rax
  signed __int64 v16; // rax
  signed __int64 v17; // r8
  signed __int64 v18; // rcx
  char v19; // r15
  int v20; // r8d
  int v21; // r8d
  signed __int64 v22; // r9
  signed __int64 v23; // rcx
  signed __int64 v24; // rax
  signed __int64 v25; // r8
  signed __int64 v26; // rcx
  signed __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r10
  int v35; // r9d
  __int64 v36; // rdx
  int v37; // ecx
  __int16 v38; // ax
  __int64 v39; // rdx
  unsigned int v40; // eax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // edx
  __int64 v46; // rcx
  size_t v47; // [rsp+40h] [rbp-A8h]
  char v48; // [rsp+50h] [rbp-98h]
  int v49; // [rsp+54h] [rbp-94h]
  int v50; // [rsp+58h] [rbp-90h]
  __int64 v51[12]; // [rsp+60h] [rbp-88h] BYREF

  v4 = a3;
  v7 = 0;
  v49 = 0;
  v8 = 0;
  v50 = 0;
  v48 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x40) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    return;
  }
  if ( !a3 )
  {
    memset(v51, 0, 0x58uLL);
    v48 = 1;
    LODWORD(v47) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (const UNICODE_STRING *)(a2 + 248),
            0LL,
            0,
            0LL,
            v47,
            (__int64)v51)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 197295, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302AFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 197295LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197295LL);
    }
    v4 = v51[0];
  }
  if ( !*(_BYTE *)(v4 + 8) )
  {
    v9 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v9 > *(_DWORD *)(v4 + 4) - (unsigned int)*(unsigned __int16 *)(v4 + 20) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 197329, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x27000302D1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 197329LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197329LL);
    }
    *(_QWORD *)(a2 + 24) = v9;
    v10 = *(_DWORD *)(a2 + 184);
    if ( (v10 & 0x200) == 0 )
    {
      v11 = v10 & 0x20000;
      if ( v11 && *(_QWORD *)(a2 + 32) < v9 )
      {
        v12 = *(_QWORD *)(a2 + 448);
        v13 = v12;
        if ( v9 < v12 )
          v13 = v9;
        v14 = *(_QWORD *)(a2 + 40);
        if ( v13 > v14 )
        {
          if ( v12 >= v13 )
          {
            if ( v14 > v13 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v13 == 0x7FFFFFFFFFFFFFFFLL )
              {
                *(_QWORD *)(a2 + 448) = v13;
              }
              else
              {
                v15 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v15 < v12 )
                  *(_QWORD *)(a2 + 448) = v15;
              }
            }
          }
          else
          {
            *(_QWORD *)(a2 + 448) = v13;
          }
          *(_QWORD *)(a2 + 40) = v13;
        }
      }
      v16 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 32) = v16;
      if ( v11 )
      {
        v17 = *(_QWORD *)(a2 + 448);
        v18 = v16;
        if ( v17 < v16
          || *(_QWORD *)(a2 + 40) > v16
          && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
           || v16 == 0x7FFFFFFFFFFFFFFFLL
           || (v18 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL, v18 < v17)) )
        {
          *(_QWORD *)(a2 + 448) = v18;
        }
      }
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 24);
      v7 = 512;
    }
    *(_DWORD *)(a2 + 24) = (*(_DWORD *)(a2 + 24) + 7) & 0xFFFFFFF8;
    *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
    v7 |= 8u;
    v19 = 1;
    goto LABEL_86;
  }
  v20 = *(_DWORD *)(a2 + 184);
  if ( (v20 & 0x200) == 0 )
  {
    v21 = v20 & 0x20000;
    if ( v21 )
    {
      v22 = *(_QWORD *)(a2 + 448);
      v23 = *(_QWORD *)(v4 + 56);
      if ( v22 >= v23 )
      {
        if ( *(_QWORD *)(a2 + 40) > v23 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
            || v23 == 0x7FFFFFFFFFFFFFFFLL
            || (v23 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL, v23 < v22) )
          {
            *(_QWORD *)(a2 + 448) = v23;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 448) = v23;
      }
    }
    a4 = *(_QWORD *)(v4 + 56);
    *(_QWORD *)(a2 + 40) = a4;
    if ( !v21 )
      goto LABEL_61;
    v24 = *(_QWORD *)(v4 + 48);
    if ( *(_QWORD *)(a2 + 32) >= v24 )
      goto LABEL_61;
    v25 = *(_QWORD *)(a2 + 448);
    v26 = v25;
    if ( v24 < v25 )
      v26 = *(_QWORD *)(v4 + 48);
    if ( v26 <= a4 )
      goto LABEL_61;
    if ( v25 >= v26 )
    {
      if ( a4 <= v26 )
      {
LABEL_60:
        *(_QWORD *)(a2 + 40) = v26;
LABEL_61:
        *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 48);
        v7 = 512;
        v49 = 512;
        if ( *(_BYTE *)(v4 + 12) )
          *(_QWORD *)(a2 + 448) = *(_QWORD *)(v4 + 56);
        goto LABEL_63;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v26 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v27 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v27 < v25 )
          *(_QWORD *)(a2 + 448) = v27;
        goto LABEL_60;
      }
    }
    *(_QWORD *)(a2 + 448) = v26;
    goto LABEL_60;
  }
LABEL_63:
  v28 = *(_QWORD *)(v4 + 40);
  *(_QWORD *)(a2 + 24) = v28;
  *(_QWORD *)(a2 + 456) = v28;
  v29 = *(_QWORD *)(a2 + 32);
  if ( v29 < 0 || *(__int64 *)(a2 + 40) < 0 || v28 < 0 || v29 > v28 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 197416, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x2800030328LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 197416LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197416LL);
  }
  if ( (*(_WORD *)(v4 + 12) & 0x80FF) != 0 )
  {
    v30 = *(_QWORD *)(v4 + 64);
    *(_QWORD *)(a2 + 456) = v30;
    if ( v30 >= 0 )
    {
      v31 = *(_QWORD *)(a2 + 24);
      if ( v30 > v31 )
        *(_QWORD *)(a2 + 456) = v31;
    }
    else
    {
      *(_QWORD *)(a2 + 456) = 0LL;
    }
  }
  v8 = 8;
  v50 = 8;
  *(_DWORD *)(a2 + 436) = 0;
  *(_BYTE *)(a2 + 446) = 0;
  if ( (unsigned __int8)(*(_BYTE *)(v4 + 34) - 1) > 0x1Du )
  {
    v19 = 1;
  }
  else
  {
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_2924457273_62377269_FeatureDescriptorDetails)
      && (*(_WORD *)(v4 + 12) & 0x8000) == 0
      && *(_BYTE *)(v4 + 34) > 4u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 197472LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, *(_QWORD *)(a2 + 168), 197472LL);
    }
    v19 = 1;
    *(_DWORD *)(a2 + 436) = 1 << *(_BYTE *)(v4 + 34) << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
    *(_BYTE *)(a2 + 446) = *(_BYTE *)(v4 + 34);
  }
  v32 = *(_QWORD *)(a2 + 176);
  v33 = *(unsigned int *)(v32 + 472);
  v34 = (v33 + *(_QWORD *)(a2 + 24)) >> *(_BYTE *)(v32 + 480);
  v35 = *(_DWORD *)(a2 + 436);
  if ( v35 )
    v36 = -v35 & (*(_QWORD *)(a2 + 32) + v35 - 1);
  else
    v36 = (*(_QWORD *)(a2 + 32) + v33) >> *(_BYTE *)(v32 + 480);
  if ( v34 <= v36 )
    goto LABEL_87;
  v7 |= 1u;
LABEL_86:
  v49 = v7;
LABEL_87:
  v37 = *(_DWORD *)(a2 + 240);
  if ( v37 != 160 )
  {
    *(_WORD *)(a2 + 444) = *(_WORD *)(v4 + 12);
    v38 = *(_WORD *)(v4 + 12);
    if ( (v38 & 0x80FF) != 0 )
    {
      if ( v38 < 0 )
        *(_BYTE *)(a2 + 6) |= 4u;
      if ( v37 == 128 || !*(_BYTE *)(v4 + 12) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 0x40000) == 0 )
        {
          if ( *(_BYTE *)(v4 + 12) )
          {
            v7 |= 0x80000u;
            v49 = v7;
          }
          else
          {
            v8 |= 0x80000u;
            v50 = v8;
          }
        }
        if ( !*(_DWORD *)(a2 + 436) )
        {
          v39 = *(_QWORD *)(a2 + 176);
          *(_DWORD *)(a2 + 436) = 16 << *(_DWORD *)(v39 + 480);
          for ( *(_BYTE *)(a2 + 446) = 4; ; --*(_BYTE *)(a2 + 446) )
          {
            v40 = *(_DWORD *)(a2 + 436);
            if ( v40 <= *(_DWORD *)(v39 + 4760) )
              break;
            *(_DWORD *)(a2 + 436) = v40 >> 1;
          }
        }
      }
      else
      {
        v8 |= 0x80000u;
        v50 = v8;
        *(_DWORD *)(a2 + 436) = 0;
        *(_BYTE *)(a2 + 446) = 0;
        *(_WORD *)(a2 + 444) &= 0xFF00u;
      }
    }
    else
    {
      v8 |= 0x80000u;
      v50 = v8;
      *(_DWORD *)(a2 + 436) = 0;
      *(_BYTE *)(a2 + 446) = 0;
    }
  }
  if ( *(_DWORD *)(a2 + 240) != 128 || *(_WORD *)(a2 + 248) )
  {
    v50 = v8 | 0x10;
  }
  else
  {
    v7 |= 0x10u;
    v49 = v7;
  }
  if ( *(_WORD *)a2 == 1797 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1 && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 436)
        || (v41 = *(_QWORD *)(a2 + 544)) != 0 && *(_BYTE *)(v41 + 16)
        || (v42 = *(_QWORD *)(a2 + 176), (*(_DWORD *)(v42 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v42 + 40) )
      {
        v19 = 2;
      }
    }
    else
    {
      v19 = 0;
    }
    *(_BYTE *)(a2 + 5) = v19;
  }
  else
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x100) == 0
    && (*(_DWORD *)(a2 + 496) & 0x20) == 0
    && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
    && (*(_DWORD *)(a2 + 184) & 8) == 0
    && *(_DWORD *)(a2 + 240) == 128
    && !*(_DWORD *)(a2 + 432) )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
    v43 = *(_QWORD *)(a2 + 40);
    v44 = *(_QWORD *)(a2 + 448);
    if ( v43 > v44 )
    {
      v45 = *(_DWORD *)(a2 + 184);
      if ( (v45 & 0x20000) != 0 )
      {
        if ( (v45 & 0x200) != 0 && v44 != v43 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 197638LL);
        *(_QWORD *)(a2 + 448) = *(_QWORD *)(a2 + 40);
      }
    }
    v7 = v49;
  }
  _InterlockedOr((volatile signed __int32 *)(a2 + 184), v7 | 0x20);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v50);
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    NtfsSnapshotScb(a1, a2);
  if ( v48 )
    NtfsCleanupAttributeContext(v46, v51);
}
