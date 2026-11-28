/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x1C00C64A0
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002BCBC (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0041F24 (NtfsQueryDirectAccessExtents.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0049D1C (NtfsUpdateFcbAndScb.c)
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0E40 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C00A2FB0 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsGetAttributeListSize @ 0x1C00AC3D4 (NtfsGetAttributeListSize.c)
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00AD178 (NtfsReplaceAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsPrefetchFile @ 0x1C00B3A50 (NtfsPrefetchFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsQueryStandardInfo @ 0x1C00CF880 (NtfsQueryStandardInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00E4178 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E6C20 (NtfsDeleteAllocationFromRecord.c)
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsCreateAttribute @ 0x1C00F09FC (NtfsCreateAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsGetRetrievalPointers @ 0x1C0106AE4 (NtfsGetRetrievalPointers.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011BC48 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C011CC74 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C011E438 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0122A58 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0122CDC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     NtfsOpenSystemFile @ 0x1C0136388 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C014C5E0 (NtfsMarkHandle.c)
 *     NtfsQueryFileRegions @ 0x1C014D1E4 (NtfsQueryFileRegions.c)
 *     NtfsOffloadRead @ 0x1C014D70C (NtfsOffloadRead.c)
 *     TxfLoadVscbFileSizes @ 0x1C0167F3C (TxfLoadVscbFileSizes.c)
 *     NtfsResizeCorruptLog @ 0x1C016BF28 (NtfsResizeCorruptLog.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01AE654 (NtfsBlockMftRecordAllocation.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C01C9650 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01CBB2C (NtfsQueryBadRanges.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01D18A4 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01D928C (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C01FE4E8 (TxfOpenNamedAttribute.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  int v7; // esi
  int v8; // r14d
  __int64 v9; // rdx
  signed __int64 v10; // rax
  int v11; // ecx
  int v12; // ecx
  signed __int64 v13; // rdx
  int v14; // edx
  __int16 v15; // ax
  __int64 v16; // rax
  __int64 v17; // rdx
  char v18; // al
  int v19; // ecx
  int v20; // ecx
  signed __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // r10
  char v24; // cl
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r11
  int v28; // r9d
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // r8
  unsigned int v32; // eax
  signed __int64 v33; // r9
  signed __int64 v34; // rdx
  signed __int64 v35; // rax
  signed __int64 v36; // rax
  signed __int64 v37; // rcx
  signed __int64 v38; // rax
  signed __int64 v39; // r9
  signed __int64 v40; // rdx
  signed __int64 v41; // rdx
  signed __int64 v42; // r9
  signed __int64 v43; // rcx
  signed __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  int v47; // edx
  char v48; // [rsp+50h] [rbp-88h]
  int v49; // [rsp+54h] [rbp-84h]
  int v50; // [rsp+58h] [rbp-80h]
  _QWORD v51[12]; // [rsp+60h] [rbp-78h] BYREF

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
            (__int64)v51)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197349, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302E5LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197349LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197349LL);
    }
    v4 = v51[0];
  }
  if ( !*(_BYTE *)(v4 + 8) )
  {
    v9 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v9 > *(_DWORD *)(v4 + 4) - (unsigned int)*(unsigned __int16 *)(v4 + 20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197383, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x2700030307LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197383LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197383LL);
    }
    v10 = (unsigned int)v9;
    *(_QWORD *)(a2 + 24) = v9;
    v11 = *(_DWORD *)(a2 + 184);
    if ( (v11 & 0x200) != 0 )
      goto LABEL_11;
    v12 = v11 & 0x20000;
    if ( v12 && *(_QWORD *)(a2 + 32) < (__int64)(unsigned int)v9 )
    {
      v33 = *(_QWORD *)(a2 + 448);
      v34 = v33;
      if ( v10 < v33 )
        v34 = v10;
      v35 = *(_QWORD *)(a2 + 40);
      if ( v34 > v35 )
      {
        if ( v33 >= v34 )
        {
          if ( v35 > v34 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v34 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = v34;
            }
            else
            {
              v36 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v36 < v33 )
                *(_QWORD *)(a2 + 448) = v36;
            }
          }
        }
        else
        {
          *(_QWORD *)(a2 + 448) = v34;
        }
        *(_QWORD *)(a2 + 40) = v34;
      }
    }
    v13 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 32) = v13;
    if ( !v12 )
    {
LABEL_10:
      *(_QWORD *)(a2 + 40) = v13;
      v7 = 512;
LABEL_11:
      *(_DWORD *)(a2 + 24) = (*(_DWORD *)(a2 + 24) + 7) & 0xFFFFFFF8;
      *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
      v7 |= 8u;
      goto LABEL_12;
    }
    v37 = *(_QWORD *)(a2 + 448);
    if ( v37 >= v13 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v13 )
        goto LABEL_10;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v38 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v38 < v37 )
          *(_QWORD *)(a2 + 448) = v38;
        goto LABEL_10;
      }
    }
    *(_QWORD *)(a2 + 448) = v13;
    goto LABEL_10;
  }
  v19 = *(_DWORD *)(a2 + 184);
  if ( (v19 & 0x200) == 0 )
  {
    v20 = v19 & 0x20000;
    if ( v20 )
    {
      v39 = *(_QWORD *)(a2 + 448);
      v40 = *(_QWORD *)(v4 + 56);
      if ( v39 >= v40 )
      {
        if ( *(_QWORD *)(a2 + 40) > v40 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
            || v40 == 0x7FFFFFFFFFFFFFFFLL
            || (v40 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL, v40 < v39) )
          {
            *(_QWORD *)(a2 + 448) = v40;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 448) = v40;
      }
    }
    v21 = *(_QWORD *)(v4 + 56);
    *(_QWORD *)(a2 + 40) = v21;
    if ( !v20 )
      goto LABEL_37;
    v41 = *(_QWORD *)(v4 + 48);
    if ( *(_QWORD *)(a2 + 32) >= v41 )
      goto LABEL_37;
    v42 = *(_QWORD *)(a2 + 448);
    v43 = v42;
    if ( v41 < v42 )
      v43 = *(_QWORD *)(v4 + 48);
    if ( v43 <= v21 )
      goto LABEL_37;
    if ( v42 >= v43 )
    {
      if ( v21 <= v43 )
      {
LABEL_117:
        *(_QWORD *)(a2 + 40) = v43;
LABEL_37:
        *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 48);
        v7 = 512;
        v49 = 512;
        if ( *(_BYTE *)(v4 + 12) )
          *(_QWORD *)(a2 + 448) = *(_QWORD *)(v4 + 56);
        goto LABEL_39;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v43 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v44 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v44 < v42 )
          *(_QWORD *)(a2 + 448) = v44;
        goto LABEL_117;
      }
    }
    *(_QWORD *)(a2 + 448) = v43;
    goto LABEL_117;
  }
LABEL_39:
  v22 = *(_QWORD *)(v4 + 40);
  *(_QWORD *)(a2 + 24) = v22;
  *(_QWORD *)(a2 + 456) = v22;
  v23 = *(_QWORD *)(a2 + 32);
  if ( v23 < 0 || *(__int64 *)(a2 + 40) < 0 || v22 < 0 || v23 > v22 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197470, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x280003035ELL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197470LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197470LL);
  }
  if ( (*(_WORD *)(v4 + 12) & 0x80FF) != 0 )
  {
    v30 = *(_QWORD *)(v4 + 64);
    *(_QWORD *)(a2 + 456) = v30;
    if ( v30 < 0 )
    {
      *(_QWORD *)(a2 + 456) = 0LL;
    }
    else if ( v30 > v22 )
    {
      *(_QWORD *)(a2 + 456) = v22;
    }
  }
  v8 = 8;
  v50 = 8;
  *(_DWORD *)(a2 + 436) = 0;
  *(_BYTE *)(a2 + 446) = 0;
  v24 = *(_BYTE *)(v4 + 34);
  if ( (unsigned __int8)(v24 - 1) <= 0x1Du )
  {
    *(_DWORD *)(a2 + 436) = 1 << v24 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
    *(_BYTE *)(a2 + 446) = *(_BYTE *)(v4 + 34);
  }
  v25 = *(_QWORD *)(a2 + 176);
  v26 = *(unsigned int *)(v25 + 472);
  v27 = (v26 + v22) >> *(_BYTE *)(v25 + 480);
  v28 = *(_DWORD *)(a2 + 436);
  if ( v28 )
    v29 = -v28 & (unsigned __int64)(v23 + v28 - 1);
  else
    v29 = (v23 + v26) >> *(_BYTE *)(v25 + 480);
  if ( v27 <= v29 )
    goto LABEL_13;
  v7 |= 1u;
LABEL_12:
  v49 = v7;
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
          v31 = *(_QWORD *)(a2 + 176);
          *(_DWORD *)(a2 + 436) = 16 << *(_DWORD *)(v31 + 480);
          for ( *(_BYTE *)(a2 + 446) = 4; ; --*(_BYTE *)(a2 + 446) )
          {
            v32 = *(_DWORD *)(a2 + 436);
            if ( v32 <= *(_DWORD *)(v31 + 4808) )
              break;
            *(_DWORD *)(a2 + 436) = v32 >> 1;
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
  if ( v14 != 128 || *(_WORD *)(a2 + 248) )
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
        || (v16 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v16 + 16)
        || (v17 = *(_QWORD *)(a2 + 176),
            (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v17 + 40) )
      {
        v18 = 2;
      }
      else
      {
        v18 = 1;
      }
    }
    else
    {
      v18 = 0;
    }
    *(_BYTE *)(a2 + 5) = v18;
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
    v45 = *(_QWORD *)(a2 + 40);
    v46 = *(_QWORD *)(a2 + 448);
    if ( v45 > v46 )
    {
      v47 = *(_DWORD *)(a2 + 184);
      if ( (v47 & 0x20000) != 0 )
      {
        if ( (v47 & 0x200) != 0 && v46 != v45 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 197671LL);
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
  {
    if ( v51[2] )
    {
      CcUnpinData((PVOID)v51[2]);
      v51[2] = 0LL;
    }
    if ( v51[5] )
    {
      CcUnpinData((PVOID)v51[5]);
      v51[5] = 0LL;
    }
    if ( v51[9] )
      CcUnpinData((PVOID)v51[9]);
  }
}
