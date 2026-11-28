/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C00A1980
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002632C (NtfsInitializeUpcaseInfo.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C009DFA8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00A7040 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00BB320 (NtfsQueryFileLayoutWorker.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsNameIsStillPresent @ 0x1C00D725C (NtfsNameIsStillPresent.c)
 *     NtfsIsFileDeleteable @ 0x1C00D7608 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00F01F0 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00F25A0 (NtfsRenameLinkInDir.c)
 *     NtfsReadUsnWorker @ 0x1C0102970 (NtfsReadUsnWorker.c)
 *     NtfsQueryStreamsInfo @ 0x1C010AA14 (NtfsQueryStreamsInfo.c)
 *     NtfsLookupPrimaryLink @ 0x1C010DDA8 (NtfsLookupPrimaryLink.c)
 *     NtfsRemoveDataAttributes @ 0x1C0112C0C (NtfsRemoveDataAttributes.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0113758 (NtfsFlushFcbFileRecords.c)
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords2 @ 0x1C0117E68 (NtfsMergeFileRecords2.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtfsScanMftBitmap @ 0x1C0147468 (NtfsScanMftBitmap.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01767E4 (NtfsFindNameViaFlags.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0176E34 (NtfsIsSparseStreamRemaining.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C0179284 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 *     SplitFileRecord @ 0x1C017A048 (SplitFileRecord.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C018E3BC (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C018E660 (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01917B0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C01986D0 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBits @ 0x1C01A0480 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01AB068 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C8320 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01CFA78 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01D46A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C01F2F68 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 *     NtOfsDeleteIndex @ 0x1C0201F08 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollateNames @ 0x1C00A1E88 (NtfsCollateNames.c)
 *     NtfsReadFileRecord @ 0x1C00BA330 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BA4C0 (NtfsFindInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        _QWORD *a5,
        char a6,
        void *Buf2,
        size_t Size,
        __int64 a9)
{
  __int64 v9; // rax
  __int64 v10; // rbp
  __int64 v11; // rsi
  char v13; // r8
  const WCHAR *v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // r13
  PVOID *v20; // r14
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rdx
  unsigned __int16 v23; // ax
  USHORT v24; // ax
  WCHAR *Buffer; // r15
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rbp
  char v28; // r14
  __int64 v29; // r8
  unsigned __int16 v31; // ax
  int v32; // eax
  unsigned __int8 v33; // al
  int v34; // eax
  BOOLEAN v35; // al
  int v36; // ebx
  int v37; // ebx
  PCUNICODE_STRING v38; // [rsp+28h] [rbp-90h]
  char v39; // [rsp+50h] [rbp-68h]
  char v40; // [rsp+51h] [rbp-67h]
  int v41; // [rsp+54h] [rbp-64h]
  PCWCH UpcaseTable; // [rsp+58h] [rbp-60h]
  __int64 v43; // [rsp+60h] [rbp-58h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+68h] [rbp-50h] BYREF
  const UNICODE_STRING *ConstantNameB; // [rsp+D8h] [rbp+20h]

  ConstantNameB = a4;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = a2;
  v11 = a9;
  v13 = 0;
  v39 = 0;
  v15 = *(const WCHAR **)(v9 + 800);
  v16 = *(_QWORD *)(a9 + 32);
  v41 = *(_DWORD *)(v9 + 796);
  v17 = *(_QWORD *)(a9 + 64);
  UpcaseTable = v15;
  v40 = 0;
  if ( v16 >= v17 && !*(_BYTE *)(a9 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 216226, (_DWORD)a4, v10 + 8, v10);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5200034CA2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216226LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 216226LL);
  }
  v18 = *(void **)(a9 + 16);
  v19 = 0LL;
  v20 = (PVOID *)(a9 + 16);
  if ( !v18 )
    goto LABEL_103;
  if ( !*(_BYTE *)(a9 + 24) )
  {
    v19 = *(_QWORD *)(a9 + 32);
    v16 += *(unsigned __int16 *)(v16 + 4);
    goto LABEL_5;
  }
  *(_BYTE *)(a9 + 24) = 0;
  if ( v16 < v17 )
  {
LABEL_103:
    while ( 1 )
    {
LABEL_5:
      v21 = 0LL;
      if ( v16 >= *(_QWORD *)(v11 + 64) )
      {
        v16 = *(_QWORD *)(v11 + 32);
        v13 = 1;
        v39 = 1;
        v40 = 1;
      }
      else
      {
        v22 = *(_QWORD *)(v11 + 56);
        if ( v16 < v22 || v16 >= v22 + (unsigned int)(*(_DWORD *)(v11 + 64) - v22) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 216331, (_DWORD)a4, v10 + 8, 0LL);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034D0BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216331LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, 0, 216331LL);
        }
        v23 = *(_WORD *)(v16 + 4);
        if ( !v23 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 216340, (_DWORD)a4, v10 + 8, v10);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5300034D14LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216340LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 216340LL);
        }
        v15 = UpcaseTable;
        v21 = v16 + v23;
      }
      *(_QWORD *)(v11 + 32) = v16;
      if ( !a3 || v13 || a3 == *(_DWORD *)v16 )
        goto LABEL_16;
      if ( a3 <= *(_DWORD *)v16 )
      {
        v13 = 1;
        v39 = 1;
LABEL_16:
        v24 = 2 * *(unsigned __int8 *)(v16 + 6);
        ConstantNameA.MaximumLength = v24;
        ConstantNameA.Length = v24;
        Buffer = (WCHAR *)(v16 + *(unsigned __int8 *)(v16 + 7));
        ConstantNameA.Buffer = Buffer;
        if ( !a4 || v13 )
        {
LABEL_17:
          if ( !a5 || v13 )
          {
LABEL_18:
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
              NtfsReadFileRecord(a1, *(_QWORD *)(v11 + 80), (__int64)v20, (__int64)&v43, (__int64)&a9);
              Buffer = ConstantNameA.Buffer;
              v26 = a9;
              *(_QWORD *)(v11 + 8) = v43;
            }
            v27 = *(_QWORD *)(v11 + 8);
            v28 = 0;
            while ( 1 )
            {
              v29 = a2;
              if ( v26 < v27 || v26 >= v27 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
              {
                NtfsAttachCorruption_BadFRS(a1, 2, 216512, (_DWORD)a4, a2 + 8, 0LL);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034DC0LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216512LL);
                NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 216512LL);
              }
              if ( *(_DWORD *)v26 == -1 )
              {
LABEL_80:
                a4 = ConstantNameB;
LABEL_81:
                if ( !v28 )
                {
                  v37 = v29 + 8;
                  NtfsAttachCorruption_BadFRS(a1, 2, 216677, (_DWORD)a4, v29 + 8, v29);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5600034E65LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216677LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, v37, a2, 216677LL);
                }
                v20 = (PVOID *)(v11 + 16);
                v10 = a2;
                v16 += *(unsigned __int16 *)(v16 + 4);
                v13 = v39;
                goto LABEL_55;
              }
              if ( !*(_DWORD *)(v26 + 4) )
              {
                NtfsAttachCorruption_BadFRS(a1, 2, 216534, (_DWORD)a4, a2 + 8, a2);
                NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x5400034DD6LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216534LL);
                NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216534LL);
              }
              if ( *(_WORD *)(v16 + 24) == *(_WORD *)(v26 + 14) )
              {
                a4 = ConstantNameB;
                if ( *(_DWORD *)v16 != *(_DWORD *)v26 )
                  goto LABEL_81;
                if ( ConstantNameB )
                {
                  v31 = 2 * *(unsigned __int8 *)(v26 + 9);
                  if ( v31 != ConstantNameA.Length )
                    goto LABEL_81;
                  v32 = memcmp((const void *)(v26 + *(unsigned __int16 *)(v26 + 10)), Buffer, v31);
                  v29 = a2;
                  if ( v32 )
                    goto LABEL_80;
                }
                v28 = 1;
                *(_QWORD *)v11 = v26;
                if ( v39 )
                {
                  if ( v40 )
                    *(_QWORD *)(v11 + 32) = v16 + *(unsigned __int16 *)(v16 + 4);
                  return 0;
                }
                if ( !Buf2 )
                  goto LABEL_35;
                if ( !*(_BYTE *)(v26 + 8)
                  && *(_DWORD *)(v26 + 16) == (_DWORD)Size
                  && !memcmp((const void *)(v26 + *(unsigned __int16 *)(v26 + 20)), Buf2, (unsigned int)Size) )
                {
                  v29 = a2;
LABEL_35:
                  if ( !*(_BYTE *)(v26 + 8)
                    && *(_DWORD *)(v26 + 16) + (unsigned int)*(unsigned __int16 *)(v26 + 20) > *(_DWORD *)(v26 + 4) )
                  {
                    v36 = v29 + 8;
                    NtfsAttachCorruption_BadFRS(a1, 2, 216647, (_DWORD)a4, v29 + 8, v29);
                    NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x5500034E47LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216647LL);
                    NtfsRaiseStatusInternal(a1, -1073741566, v36, a2, 216647LL);
                  }
                  return 1;
                }
              }
              v26 += *(unsigned int *)(v26 + 4);
              a9 = v26;
            }
          }
          if ( *(_QWORD *)(v16 + 8) <= *a5 )
          {
            if ( v21 >= *(_QWORD *)(v11 + 64) )
              goto LABEL_18;
            if ( *(_QWORD *)(v21 + 8) > *a5 )
              goto LABEL_18;
            if ( *(_DWORD *)v21 != *(_DWORD *)v16 )
              goto LABEL_18;
            v33 = *(_BYTE *)(v16 + 6);
            if ( *(_BYTE *)(v21 + 6) != v33
              || memcmp(
                   (const void *)(v21 + *(unsigned __int8 *)(v21 + 7)),
                   (const void *)(v16 + *(unsigned __int8 *)(v16 + 7)),
                   2LL * v33) )
            {
              goto LABEL_18;
            }
            v13 = v39;
          }
          a4 = ConstantNameB;
          v16 = v21;
LABEL_55:
          v15 = UpcaseTable;
        }
        else
        {
          if ( a6 )
          {
            v35 = FsRtlAreNamesEqual(&ConstantNameA, ConstantNameB, a6, v15);
            Buffer = ConstantNameA.Buffer;
            if ( v35 )
              goto LABEL_42;
          }
          else if ( v24 == a4->Length && !memcmp(Buffer, a4->Buffer, v24) )
          {
LABEL_42:
            v13 = v39;
            goto LABEL_17;
          }
          LOBYTE(v38) = 1;
          v34 = NtfsCollateNames((_DWORD)UpcaseTable, v41, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v38);
          if ( v34 == -1
            || !v34
            && (LOBYTE(v38) = 0,
                (unsigned int)NtfsCollateNames(
                                (_DWORD)UpcaseTable,
                                v41,
                                (_DWORD)ConstantNameB,
                                (unsigned int)&ConstantNameA,
                                1,
                                v38) == -1) )
          {
            v13 = 1;
            v39 = 1;
            goto LABEL_17;
          }
          v13 = v39;
          v16 = v21;
          a4 = ConstantNameB;
          v15 = UpcaseTable;
        }
      }
      else
      {
        v16 = v21;
      }
    }
  }
  CcUnpinData(v18);
  *v20 = 0LL;
  if ( !a3 )
    return 0;
  NtfsReadFileRecord(a1, *(_QWORD *)(v11 + 80), v11 + 16, v11 + 8, v11);
  NtfsFindInFileRecord(a1, v10, *(_QWORD *)v11, v11, a3, ConstantNameB, a6, Buf2, Size);
  return 0;
}
