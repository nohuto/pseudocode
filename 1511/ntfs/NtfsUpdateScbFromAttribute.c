/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x1C00D4290
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00267A0 (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003C0F4 (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0043974 (NtfsUpdateFcbAndScb.c)
 *     TxfResetRm @ 0x1C004886C (TxfResetRm.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0095BC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C0099FAC (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009B058 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009BACC (NtfsCreateNonresidentWithValue.c)
 *     NtfsOpenNewAttr @ 0x1C009D70C (NtfsOpenNewAttr.c)
 *     NtfsCreateAttribute @ 0x1C009DB18 (NtfsCreateAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsGetAttributeListSize @ 0x1C009F540 (NtfsGetAttributeListSize.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsPrefetchFile @ 0x1C00A5840 (NtfsPrefetchFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsGetRetrievalPointers @ 0x1C00B8EFC (NtfsGetRetrievalPointers.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C00BCDCC (NtfsAllocateRecord.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00D3C30 (NtfsQueryFileLayoutWorker.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsQueryStandardInfo @ 0x1C00EA3B4 (NtfsQueryStandardInfo.c)
 *     PushIndexRoot @ 0x1C00F820C (PushIndexRoot.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsQueryFileRegions @ 0x1C01050BC (NtfsQueryFileRegions.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsOpenSystemFile @ 0x1C010DDB4 (NtfsOpenSystemFile.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E938 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0110560 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     NtfsMarkHandle @ 0x1C011F5B4 (NtfsMarkHandle.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     TxfInitializeRootDirScb @ 0x1C0126B80 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0131828 (NtfsSetBitmapBitsFromScb.c)
 *     TxfLoadVscbFileSizes @ 0x1C0144604 (TxfLoadVscbFileSizes.c)
 *     NtfsResizeCorruptLog @ 0x1C0148B24 (NtfsResizeCorruptLog.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01859B0 (NtfsBlockMftRecordAllocation.c)
 *     NtfsLookupLcnWorker @ 0x1C019DFD0 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 *     NtfsRepairCopiesInternal @ 0x1C01A2780 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01A47B8 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01AAFC8 (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C01CFD40 (TxfOpenNamedAttribute.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  int v7; // r14d
  int v8; // esi
  __int64 v9; // rdx
  char v10; // r15
  int v11; // ecx
  __int16 v12; // ax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r9
  char v18; // cl
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r10
  int v22; // r11d
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned int v27; // eax
  char v28; // [rsp+50h] [rbp-98h]
  int v29; // [rsp+58h] [rbp-90h]
  _QWORD v30[12]; // [rsp+60h] [rbp-88h] BYREF

  v4 = a3;
  v7 = 0;
  v8 = 0;
  v29 = 0;
  v28 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x40) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
  }
  else
  {
    if ( !a3 )
    {
      memset(v30, 0, 0x58uLL);
      v28 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v30)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 197293, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302ADLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 197293);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197293LL);
      }
      v4 = v30[0];
    }
    if ( *(_BYTE *)(v4 + 8) )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) == 0 )
      {
        *(_QWORD *)(a2 + 40) = *(_QWORD *)(v4 + 56);
        *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 48);
        v7 = 512;
        if ( *(_BYTE *)(v4 + 12) )
          *(_QWORD *)(a2 + 448) = *(_QWORD *)(v4 + 56);
        else
          *(_QWORD *)(a2 + 448) = 0LL;
      }
      v16 = *(_QWORD *)(v4 + 40);
      *(_QWORD *)(a2 + 24) = v16;
      *(_QWORD *)(a2 + 456) = v16;
      v17 = *(_QWORD *)(a2 + 32);
      if ( v17 < 0 || *(__int64 *)(a2 + 40) < 0 || v16 < 0 || v17 > v16 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 197397, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x2800030315LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 197397);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197397LL);
      }
      if ( (*(_WORD *)(v4 + 12) & 0x80FF) != 0 )
      {
        v24 = *(_QWORD *)(v4 + 64);
        *(_QWORD *)(a2 + 456) = v24;
        if ( v24 < 0 )
        {
          *(_QWORD *)(a2 + 456) = 0LL;
        }
        else
        {
          v25 = *(_QWORD *)(a2 + 24);
          if ( v24 > v25 )
            *(_QWORD *)(a2 + 456) = v25;
        }
      }
      v8 = 8;
      v29 = 8;
      *(_DWORD *)(a2 + 436) = 0;
      *(_BYTE *)(a2 + 446) = 0;
      v18 = *(_BYTE *)(v4 + 34);
      v10 = 1;
      if ( (unsigned __int8)(v18 - 1) <= 0x1Du )
      {
        *(_DWORD *)(a2 + 436) = 1 << v18 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 472LL);
        *(_BYTE *)(a2 + 446) = *(_BYTE *)(v4 + 34);
      }
      v19 = *(_QWORD *)(a2 + 176);
      v20 = *(unsigned int *)(v19 + 464);
      v21 = (v20 + *(_QWORD *)(a2 + 24)) >> *(_BYTE *)(v19 + 472);
      v22 = *(_DWORD *)(a2 + 436);
      if ( v22 )
        v23 = -v22 & (unsigned __int64)(v17 + v22 - 1);
      else
        v23 = (v17 + v20) >> *(_BYTE *)(v19 + 472);
      if ( v21 > v23 )
        v7 |= 1u;
    }
    else
    {
      v9 = *(unsigned int *)(v4 + 16);
      if ( (unsigned int)v9 > *(_DWORD *)(v4 + 4) - (unsigned int)*(unsigned __int16 *)(v4 + 20) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 197327, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x27000302CFLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 197327);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197327LL);
      }
      *(_QWORD *)(a2 + 24) = v9;
      if ( (*(_DWORD *)(a2 + 184) & 0x200) == 0 )
      {
        *(_QWORD *)(a2 + 32) = v9;
        *(_QWORD *)(a2 + 40) = v9;
        v7 = 512;
      }
      *(_DWORD *)(a2 + 24) = (*(_DWORD *)(a2 + 24) + 7) & 0xFFFFFFF8;
      *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
      v7 |= 8u;
      v10 = 1;
    }
    v11 = *(_DWORD *)(a2 + 240);
    if ( v11 != 160 )
    {
      *(_WORD *)(a2 + 444) = *(_WORD *)(v4 + 12);
      v12 = *(_WORD *)(v4 + 12);
      if ( (v12 & 0x80FF) != 0 )
      {
        if ( v12 < 0 )
          *(_BYTE *)(a2 + 6) |= 4u;
        if ( v11 == 128 || !*(_BYTE *)(v4 + 12) )
        {
          if ( (*(_DWORD *)(a2 + 496) & 0x40000) == 0 )
          {
            if ( *(_BYTE *)(v4 + 12) )
            {
              v7 |= 0x80000u;
            }
            else
            {
              v8 |= 0x80000u;
              v29 = v8;
            }
          }
          if ( !*(_DWORD *)(a2 + 436) )
          {
            v26 = *(_QWORD *)(a2 + 176);
            *(_DWORD *)(a2 + 436) = 16 << *(_DWORD *)(v26 + 472);
            for ( *(_BYTE *)(a2 + 446) = 4; ; --*(_BYTE *)(a2 + 446) )
            {
              v27 = *(_DWORD *)(a2 + 436);
              if ( v27 <= *(_DWORD *)(v26 + 4752) )
                break;
              *(_DWORD *)(a2 + 436) = v27 >> 1;
            }
          }
        }
        else
        {
          v8 |= 0x80000u;
          v29 = v8;
          *(_DWORD *)(a2 + 436) = 0;
          *(_BYTE *)(a2 + 446) = 0;
          *(_WORD *)(a2 + 444) &= 0xFF00u;
        }
      }
      else
      {
        v8 |= 0x80000u;
        v29 = v8;
        *(_DWORD *)(a2 + 436) = 0;
        *(_BYTE *)(a2 + 446) = 0;
      }
    }
    if ( *(_DWORD *)(a2 + 240) != 128 || *(_WORD *)(a2 + 248) )
      v29 = v8 | 0x10;
    else
      v7 |= 0x10u;
    if ( *(_WORD *)a2 == 1797 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
        && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
      {
        if ( *(_DWORD *)(a2 + 436)
          || (v13 = *(_QWORD *)(a2 + 544)) != 0 && *(_BYTE *)(v13 + 16)
          || (v14 = *(_QWORD *)(a2 + 176),
              (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
          || *(_QWORD *)(a2 + 512)
          || *(_QWORD *)(v14 + 40) )
        {
          v10 = 2;
        }
      }
      else
      {
        v10 = 0;
      }
      *(_BYTE *)(a2 + 5) = v10;
    }
    else
    {
      *(_BYTE *)(a2 + 5) = 0;
    }
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), v7 | 0x20);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v29);
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
      NtfsSnapshotScb(a1, a2);
    if ( v28 )
      NtfsCleanupAttributeContext(v15, v30);
  }
}
