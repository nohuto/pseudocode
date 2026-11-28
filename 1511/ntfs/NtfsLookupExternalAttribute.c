/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C00EEEC0
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002153C (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     MoveAttributeToOwnRecord @ 0x1C0091C98 (MoveAttributeToOwnRecord.c)
 *     NtfsRemoveDataAttributes @ 0x1C009A6B4 (NtfsRemoveDataAttributes.c)
 *     NtfsDeleteAllocationInternal @ 0x1C009CDC0 (NtfsDeleteAllocationInternal.c)
 *     NtfsIsFileDeleteable @ 0x1C00A3390 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B4BA0 (NtfsUpdateFileNameInParent.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BF800 (NtfsUpdateNormalizedName.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00D3C30 (NtfsQueryFileLayoutWorker.c)
 *     NtfsWalkUpTree @ 0x1C00D4970 (NtfsWalkUpTree.c)
 *     NtfsReadUsnWorker @ 0x1C00D96E0 (NtfsReadUsnWorker.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsQueryStreamsInfo @ 0x1C00EE5D8 (NtfsQueryStreamsInfo.c)
 *     NtfsLookupPrimaryLink @ 0x1C00EEB58 (NtfsLookupPrimaryLink.c)
 *     NtfsNameIsStillPresent @ 0x1C00EECA0 (NtfsNameIsStillPresent.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00F0568 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00F110C (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00F5CC8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01038BC (NtfsFlushFcbFileRecords.c)
 *     NtfsScanMftBitmap @ 0x1C0107528 (NtfsScanMftBitmap.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsSetBitmapBits @ 0x1C0131570 (NtfsSetBitmapBits.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C013AB38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     SplitFileRecord @ 0x1C014512C (SplitFileRecord.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0148038 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01809D8 (NtfsFindNameViaFlags.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0180D00 (NtfsIsSparseStreamRemaining.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01819E4 (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01845B8 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0184E3C (NtfsUpdateFileNameFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C0194D40 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C0194FE4 (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C0197ACC (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C019DFD0 (NtfsLookupLcnWorker.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01AEC28 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01BAE28 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C78E4 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C01E2594 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 *     NtOfsDeleteIndex @ 0x1C01EBB74 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00D2D80 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00D2F30 (NtfsFindInFileRecord.c)
 *     NtfsCollateNames @ 0x1C00EF370 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        _QWORD *a5,
        BOOLEAN a6,
        void *Buf2,
        size_t Size,
        __int64 a9)
{
  __int64 v9; // rax
  __int64 v11; // rsi
  char v13; // r8
  const WCHAR *v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rbp
  PVOID *v20; // r15
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rdx
  unsigned __int16 v23; // ax
  USHORT v24; // ax
  WCHAR *Buffer; // r14
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rbp
  char v28; // r15
  unsigned __int16 v30; // ax
  int v31; // eax
  unsigned __int8 v32; // al
  BOOLEAN v33; // al
  int v34; // eax
  PCUNICODE_STRING v35; // [rsp+28h] [rbp-90h]
  char v36; // [rsp+50h] [rbp-68h]
  char v37; // [rsp+51h] [rbp-67h]
  int v38; // [rsp+54h] [rbp-64h]
  PCWCH UpcaseTable; // [rsp+58h] [rbp-60h]
  __int64 v40; // [rsp+60h] [rbp-58h]
  __int64 v41; // [rsp+68h] [rbp-50h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+70h] [rbp-48h] BYREF
  const UNICODE_STRING *ConstantNameB; // [rsp+D8h] [rbp+20h]

  ConstantNameB = a4;
  v9 = *(_QWORD *)(a1 + 64);
  v11 = a9;
  v13 = 0;
  v36 = 0;
  v15 = *(const WCHAR **)(v9 + 792);
  v16 = *(_QWORD *)(a9 + 32);
  v38 = *(_DWORD *)(v9 + 788);
  v17 = *(_QWORD *)(a9 + 64);
  UpcaseTable = v15;
  v37 = 0;
  if ( v16 >= v17 && !*(_BYTE *)(a9 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 215898, (_DWORD)a4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5200034B5ALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215898);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 215898LL);
  }
  v18 = *(void **)(a9 + 16);
  v19 = 0LL;
  v20 = (PVOID *)(a9 + 16);
  v40 = 0LL;
  if ( v18 )
  {
    if ( *(_BYTE *)(a9 + 24) )
    {
      *(_BYTE *)(a9 + 24) = 0;
      if ( v16 >= v17 )
      {
        CcUnpinData(v18);
        *v20 = 0LL;
        if ( a3 )
        {
          NtfsReadFileRecord(
            a1,
            *(_QWORD *)(a2 + 88),
            a2,
            (int *)(a2 + 8),
            *(_DWORD **)(v11 + 80),
            (PVOID *)(v11 + 16),
            (PVOID *)(v11 + 8),
            (_QWORD *)v11);
          NtfsFindInFileRecord(
            a1,
            a2,
            *(unsigned int **)v11,
            (unsigned __int64 *)v11,
            a3,
            ConstantNameB,
            a6,
            Buf2,
            Size);
        }
        return 0;
      }
    }
    else
    {
      v19 = *(_QWORD *)(a9 + 32);
      v40 = v19;
      v16 += *(unsigned __int16 *)(v16 + 4);
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_3:
        v21 = 0LL;
        if ( v16 >= *(_QWORD *)(v11 + 64) )
        {
          v16 = *(_QWORD *)(v11 + 32);
          v13 = 1;
          v36 = 1;
          v37 = 1;
        }
        else
        {
          v22 = *(_QWORD *)(v11 + 56);
          if ( v16 < v22 || v16 >= v22 + (unsigned int)(*(_DWORD *)(v11 + 64) - v22) )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 216003, (_DWORD)a4, a2 + 8, 0LL);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034BC3LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216003);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 216003LL);
          }
          v23 = *(_WORD *)(v16 + 4);
          if ( !v23 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 216012, (_DWORD)a4, a2 + 8, a2);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5300034BCCLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216012);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216012LL);
          }
          v15 = UpcaseTable;
          v21 = v16 + v23;
        }
        *(_QWORD *)(v11 + 32) = v16;
        if ( !a3 || v13 || a3 == *(_DWORD *)v16 )
          break;
        if ( a3 <= *(_DWORD *)v16 )
        {
          v13 = 1;
          v36 = 1;
          break;
        }
        v16 = v21;
      }
      v24 = 2 * *(unsigned __int8 *)(v16 + 6);
      ConstantNameA.MaximumLength = v24;
      ConstantNameA.Length = v24;
      Buffer = (WCHAR *)(v16 + *(unsigned __int8 *)(v16 + 7));
      ConstantNameA.Buffer = Buffer;
      if ( !a4 || v13 )
        break;
      if ( a6 )
      {
        v33 = FsRtlAreNamesEqual(&ConstantNameA, ConstantNameB, a6, v15);
        Buffer = ConstantNameA.Buffer;
        if ( v33 )
          goto LABEL_42;
      }
      else if ( v24 == a4->Length && !memcmp(Buffer, a4->Buffer, v24) )
      {
LABEL_42:
        v13 = v36;
        break;
      }
      LOBYTE(v35) = 1;
      v31 = NtfsCollateNames((_DWORD)UpcaseTable, v38, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v35);
      if ( v31 == -1
        || !v31
        && (LOBYTE(v35) = 0,
            (unsigned int)NtfsCollateNames(
                            (_DWORD)UpcaseTable,
                            v38,
                            (_DWORD)ConstantNameB,
                            (unsigned int)&ConstantNameA,
                            1,
                            v35) == -1) )
      {
        v13 = 1;
        v36 = 1;
        break;
      }
      v13 = v36;
      v16 = v21;
      a4 = ConstantNameB;
      v15 = UpcaseTable;
    }
    if ( !a5 || v13 )
      break;
    if ( *(_QWORD *)(v16 + 8) <= *a5 )
    {
      if ( v21 >= *(_QWORD *)(v11 + 64) )
        break;
      if ( *(_QWORD *)(v21 + 8) > *a5 )
        break;
      if ( *(_DWORD *)v21 != *(_DWORD *)v16 )
        break;
      v32 = *(_BYTE *)(v16 + 6);
      if ( *(_BYTE *)(v21 + 6) != v32
        || memcmp(
             (const void *)(v21 + *(unsigned __int8 *)(v21 + 7)),
             (const void *)(v16 + *(unsigned __int8 *)(v16 + 7)),
             2LL * v32) )
      {
        break;
      }
      v13 = v36;
    }
    a4 = ConstantNameB;
    v16 = v21;
    v15 = UpcaseTable;
  }
  if ( v19 && *(_DWORD *)(v19 + 16) == *(_DWORD *)(v16 + 16) )
  {
    v26 = *(_QWORD *)(v11 + 8) + *(unsigned __int16 *)(*(_QWORD *)(v11 + 8) + 20LL);
    a9 = v26;
  }
  else
  {
    if ( *v20 )
    {
      CcUnpinData(*v20);
      *v20 = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 88), a2, (int *)(v16 + 16), *(_DWORD **)(v11 + 80), v20, (PVOID *)&v41, &a9);
    Buffer = ConstantNameA.Buffer;
    v26 = a9;
    *(_QWORD *)(v11 + 8) = v41;
  }
  v27 = *(_QWORD *)(v11 + 8);
  v28 = 0;
  while ( 2 )
  {
    if ( v26 < v27 || v26 >= v27 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 216184, (_DWORD)a4, a2 + 8, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034C78LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216184);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 216184LL);
    }
    if ( *(_DWORD *)v26 == -1 )
    {
LABEL_45:
      a4 = ConstantNameB;
LABEL_46:
      if ( !v28 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 216349, (_DWORD)a4, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5600034D1DLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216349);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216349LL);
      }
      v20 = (PVOID *)(v11 + 16);
      v19 = v40;
      v16 += *(unsigned __int16 *)(v16 + 4);
      v13 = v36;
      v15 = UpcaseTable;
      goto LABEL_3;
    }
    if ( !*(_DWORD *)(v26 + 4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 216206, (_DWORD)a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x5400034C8ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216206);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216206LL);
    }
    if ( *(_WORD *)(v16 + 24) != *(_WORD *)(v26 + 14) )
    {
LABEL_26:
      v26 += *(unsigned int *)(v26 + 4);
      a9 = v26;
      continue;
    }
    break;
  }
  a4 = ConstantNameB;
  if ( *(_DWORD *)v16 != *(_DWORD *)v26 )
    goto LABEL_46;
  if ( ConstantNameB )
  {
    v30 = 2 * *(unsigned __int8 *)(v26 + 9);
    if ( v30 != ConstantNameA.Length )
      goto LABEL_46;
    if ( memcmp((const void *)(v26 + *(unsigned __int16 *)(v26 + 10)), Buffer, v30) )
      goto LABEL_45;
  }
  v28 = 1;
  *(_QWORD *)v11 = v26;
  if ( !v36 )
  {
    if ( !Buf2
      || !*(_BYTE *)(v26 + 8)
      && *(_DWORD *)(v26 + 16) == (_DWORD)Size
      && (v34 = memcmp((const void *)(v26 + *(unsigned __int16 *)(v26 + 20)), Buf2, (unsigned int)Size)) == 0 )
    {
      if ( !*(_BYTE *)(v26 + 8)
        && *(_DWORD *)(v26 + 16) + (unsigned int)*(unsigned __int16 *)(v26 + 20) > *(_DWORD *)(v26 + 4) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 216319, (_DWORD)a4, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x5500034CFFLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216319);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216319LL);
      }
      return 1;
    }
    goto LABEL_26;
  }
  if ( v37 )
    *(_QWORD *)(v11 + 32) = v16 + *(unsigned __int16 *)(v16 + 4);
  return 0;
}
