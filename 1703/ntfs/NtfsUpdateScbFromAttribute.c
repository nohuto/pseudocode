/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x1C00A48E0
 * Callers:
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00287A8 (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003D37C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0046320 (NtfsUpdateFcbAndScb.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0920 (NtfsQueryFileLayoutWorker.c)
 *     NtfsQueryStandardInfo @ 0x1C00A1BD0 (NtfsQueryStandardInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A2B8C (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00A35F8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsCreateAttribute @ 0x1C00A4380 (NtfsCreateAttribute.c)
 *     NtfsReplaceAttribute @ 0x1C00A5E14 (NtfsReplaceAttribute.c)
 *     PushIndexRoot @ 0x1C00A6944 (PushIndexRoot.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x1C00AE5F0 (NtfsPrefetchFile.c)
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D192C (NtfsGetRetrievalPointers.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsGetAttributeListSize @ 0x1C00E4830 (NtfsGetAttributeListSize.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C00E6B34 (NtfsAllocateRecord.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010B3BC (NtfsGetAllocatedClustersCount.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011EA34 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C011EFC8 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C012284C (NtfsCreateCorruptLog.c)
 *     NtfsOpenSystemFile @ 0x1C0123764 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C0139028 (NtfsMarkHandle.c)
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     TxfLoadVscbFileSizes @ 0x1C015A090 (TxfLoadVscbFileSizes.c)
 *     NtfsQueryFileRegions @ 0x1C015A280 (NtfsQueryFileRegions.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C019AF6C (NtfsBlockMftRecordAllocation.c)
 *     NtfsResizeCorruptLog @ 0x1C01A122C (NtfsResizeCorruptLog.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C01B73F0 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 *     NtfsRepairCopiesInternal @ 0x1C01BBFE8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01BE300 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01BF3D4 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01C5910 (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C01EF6A0 (TxfOpenNamedAttribute.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  int v7; // r14d
  int v8; // esi
  int v9; // eax
  signed __int64 v10; // rdx
  int v11; // ecx
  int v12; // ecx
  char v13; // r15
  int v14; // ecx
  __int16 v15; // ax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // ecx
  int v20; // ecx
  signed __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // r9
  char v24; // cl
  __int64 v25; // rax
  __int64 v26; // r10
  __int64 v27; // rdx
  int v28; // r11d
  __int64 v29; // r10
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  unsigned int v33; // eax
  signed __int64 v34; // r9
  signed __int64 v35; // r8
  signed __int64 v36; // rax
  signed __int64 v37; // rax
  signed __int64 v38; // r8
  signed __int64 v39; // rcx
  signed __int64 v40; // r9
  signed __int64 v41; // r8
  signed __int64 v42; // r8
  signed __int64 v43; // r9
  signed __int64 v44; // rcx
  signed __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // edx
  char v50; // [rsp+50h] [rbp-98h]
  int v51; // [rsp+54h] [rbp-94h]
  int v52; // [rsp+58h] [rbp-90h]
  _QWORD v53[12]; // [rsp+60h] [rbp-88h] BYREF

  v4 = a3;
  v7 = 0;
  v51 = 0;
  v8 = 0;
  v52 = 0;
  v50 = 0;
  v9 = *(_DWORD *)(a2 + 496);
  if ( (v9 & 0x40) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    return v9;
  }
  if ( !a3 )
  {
    memset(v53, 0, 0x58uLL);
    v50 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v53)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 197348, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302E4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 197348LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197348LL);
    }
    v4 = v53[0];
  }
  if ( !*(_BYTE *)(v4 + 8) )
  {
    v10 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v10 > *(_DWORD *)(v4 + 4) - (unsigned int)*(unsigned __int16 *)(v4 + 20) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 197382, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x2700030306LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 197382LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197382LL);
    }
    *(_QWORD *)(a2 + 24) = v10;
    v11 = *(_DWORD *)(a2 + 184);
    if ( (v11 & 0x200) == 0 )
    {
      v12 = v11 & 0x20000;
      if ( v12 && *(_QWORD *)(a2 + 32) < v10 )
      {
        v34 = *(_QWORD *)(a2 + 448);
        v35 = v34;
        if ( v10 < v34 )
          v35 = v10;
        v36 = *(_QWORD *)(a2 + 40);
        if ( v35 > v36 )
        {
          if ( v34 >= v35 )
          {
            if ( v36 > v35 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v35 == 0x7FFFFFFFFFFFFFFFLL )
              {
                *(_QWORD *)(a2 + 448) = v35;
              }
              else
              {
                v37 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v37 < v34 )
                  *(_QWORD *)(a2 + 448) = v37;
              }
            }
          }
          else
          {
            *(_QWORD *)(a2 + 448) = v35;
          }
          *(_QWORD *)(a2 + 40) = v35;
        }
      }
      *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 24);
      if ( v12 )
      {
        v38 = *(_QWORD *)(a2 + 448);
        v39 = *(_QWORD *)(a2 + 24);
        if ( v38 < v39
          || *(_QWORD *)(a2 + 40) > v39
          && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
           || v39 == 0x7FFFFFFFFFFFFFFFLL
           || (v39 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL, v39 < v38)) )
        {
          *(_QWORD *)(a2 + 448) = v39;
        }
      }
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 24);
      v7 = 512;
    }
    *(_DWORD *)(a2 + 24) = (*(_DWORD *)(a2 + 24) + 7) & 0xFFFFFFF8;
    *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
    v7 |= 8u;
    v13 = 1;
    goto LABEL_12;
  }
  v19 = *(_DWORD *)(a2 + 184);
  if ( (v19 & 0x200) == 0 )
  {
    v20 = v19 & 0x20000;
    if ( v20 )
    {
      v40 = *(_QWORD *)(a2 + 448);
      v41 = *(_QWORD *)(v4 + 56);
      if ( v40 >= v41 )
      {
        if ( *(_QWORD *)(a2 + 40) > v41 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
            || v41 == 0x7FFFFFFFFFFFFFFFLL
            || (v41 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL, v41 < v40) )
          {
            *(_QWORD *)(a2 + 448) = v41;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 448) = v41;
      }
    }
    v21 = *(_QWORD *)(v4 + 56);
    *(_QWORD *)(a2 + 40) = v21;
    if ( !v20 )
      goto LABEL_37;
    v42 = *(_QWORD *)(v4 + 48);
    if ( *(_QWORD *)(a2 + 32) >= v42 )
      goto LABEL_37;
    v43 = *(_QWORD *)(a2 + 448);
    v44 = v43;
    if ( v42 < v43 )
      v44 = *(_QWORD *)(v4 + 48);
    if ( v44 <= v21 )
      goto LABEL_37;
    if ( v43 >= v44 )
    {
      if ( v21 <= v44 )
      {
LABEL_114:
        *(_QWORD *)(a2 + 40) = v44;
LABEL_37:
        *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 48);
        v7 = 512;
        v51 = 512;
        if ( *(_BYTE *)(v4 + 12) )
          *(_QWORD *)(a2 + 448) = *(_QWORD *)(v4 + 56);
        goto LABEL_39;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v44 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v45 = (v44 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v45 < v43 )
          *(_QWORD *)(a2 + 448) = v45;
        goto LABEL_114;
      }
    }
    *(_QWORD *)(a2 + 448) = v44;
    goto LABEL_114;
  }
LABEL_39:
  v22 = *(_QWORD *)(v4 + 40);
  *(_QWORD *)(a2 + 24) = v22;
  *(_QWORD *)(a2 + 456) = v22;
  v23 = *(_QWORD *)(a2 + 32);
  if ( v23 < 0 || *(__int64 *)(a2 + 40) < 0 || v22 < 0 || v23 > v22 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 197469, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x280003035DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 197469LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197469LL);
  }
  if ( (*(_WORD *)(v4 + 12) & 0x80FF) != 0 )
  {
    v30 = *(_QWORD *)(v4 + 64);
    *(_QWORD *)(a2 + 456) = v30;
    if ( v30 < 0 )
    {
      *(_QWORD *)(a2 + 456) = 0LL;
    }
    else
    {
      v31 = *(_QWORD *)(a2 + 24);
      if ( v30 > v31 )
        *(_QWORD *)(a2 + 456) = v31;
    }
  }
  v8 = 8;
  v52 = 8;
  *(_DWORD *)(a2 + 436) = 0;
  *(_BYTE *)(a2 + 446) = 0;
  v24 = *(_BYTE *)(v4 + 34);
  v13 = 1;
  if ( (unsigned __int8)(v24 - 1) <= 0x1Du )
  {
    *(_DWORD *)(a2 + 436) = 1 << v24 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
    *(_BYTE *)(a2 + 446) = *(_BYTE *)(v4 + 34);
  }
  v25 = *(_QWORD *)(a2 + 176);
  v26 = *(unsigned int *)(v25 + 472);
  v27 = (v26 + *(_QWORD *)(a2 + 24)) >> *(_BYTE *)(v25 + 480);
  v28 = *(_DWORD *)(a2 + 436);
  if ( v28 )
    v29 = -v28 & (unsigned __int64)(v23 + v28 - 1);
  else
    v29 = (v23 + v26) >> *(_BYTE *)(v25 + 480);
  if ( v27 <= v29 )
    goto LABEL_13;
  v7 |= 1u;
LABEL_12:
  v51 = v7;
LABEL_13:
  v14 = *(_DWORD *)(a2 + 240);
  if ( v14 != 160 )
  {
    *(_WORD *)(a2 + 444) = *(_WORD *)(v4 + 12);
    v15 = *(_WORD *)(v4 + 12);
    if ( (v15 & 0x80FF) != 0 )
    {
      if ( v15 < 0 )
        *(_BYTE *)(a2 + 6) |= 4u;
      if ( v14 == 128 || !*(_BYTE *)(v4 + 12) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 0x40000) == 0 )
        {
          if ( *(_BYTE *)(v4 + 12) )
          {
            v7 |= 0x80000u;
            v51 = v7;
          }
          else
          {
            v8 |= 0x80000u;
            v52 = v8;
          }
        }
        if ( !*(_DWORD *)(a2 + 436) )
        {
          v32 = *(_QWORD *)(a2 + 176);
          *(_DWORD *)(a2 + 436) = 16 << *(_DWORD *)(v32 + 480);
          for ( *(_BYTE *)(a2 + 446) = 4; ; --*(_BYTE *)(a2 + 446) )
          {
            v33 = *(_DWORD *)(a2 + 436);
            if ( v33 <= *(_DWORD *)(v32 + 4808) )
              break;
            *(_DWORD *)(a2 + 436) = v33 >> 1;
          }
        }
      }
      else
      {
        v8 |= 0x80000u;
        v52 = v8;
        *(_DWORD *)(a2 + 436) = 0;
        *(_BYTE *)(a2 + 446) = 0;
        *(_WORD *)(a2 + 444) &= 0xFF00u;
      }
    }
    else
    {
      v8 |= 0x80000u;
      v52 = v8;
      *(_DWORD *)(a2 + 436) = 0;
      *(_BYTE *)(a2 + 446) = 0;
    }
  }
  if ( *(_DWORD *)(a2 + 240) != 128 || *(_WORD *)(a2 + 248) )
  {
    v52 = v8 | 0x10;
  }
  else
  {
    v7 |= 0x10u;
    v51 = v7;
  }
  if ( *(_WORD *)a2 == 1797 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1 && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 436)
        || (v16 = *(_QWORD *)(a2 + 544)) != 0 && *(_BYTE *)(v16 + 16)
        || (v17 = *(_QWORD *)(a2 + 176),
            (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v17 + 40) )
      {
        v13 = 2;
      }
    }
    else
    {
      v13 = 0;
    }
    *(_BYTE *)(a2 + 5) = v13;
  }
  else
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x100) == 0
    && (*(_BYTE *)(a2 + 496) & 0x20) == 0
    && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
    && (*(_BYTE *)(a2 + 184) & 8) == 0
    && *(_DWORD *)(a2 + 240) == 128
    && !*(_DWORD *)(a2 + 432) )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
    v46 = *(_QWORD *)(a2 + 40);
    v47 = *(_QWORD *)(a2 + 448);
    if ( v46 > v47 )
    {
      v48 = *(_DWORD *)(a2 + 184);
      if ( (v48 & 0x20000) != 0 )
      {
        if ( (v48 & 0x200) != 0 && v47 != v46 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 197670LL);
        *(_QWORD *)(a2 + 448) = *(_QWORD *)(a2 + 40);
      }
    }
    v7 = v51;
  }
  _InterlockedOr((volatile signed __int32 *)(a2 + 184), v7 | 0x20);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v52);
  LOBYTE(v9) = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL));
  if ( (_BYTE)v9 )
    LOBYTE(v9) = NtfsSnapshotScb(a1, a2);
  if ( v50 )
    LOBYTE(v9) = NtfsCleanupAttributeContext(v18, v53);
  return v9;
}
