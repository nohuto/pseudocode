/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C013BF68
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C00257B8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0E40 (NtfsQueryFileLayoutWorker.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C00A2170 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsSetBitmapBits @ 0x1C00A2CCC (NtfsSetBitmapBits.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00AB8F4 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveDataAttributes @ 0x1C00ADC50 (NtfsRemoveDataAttributes.c)
 *     NtfsReadUsnWorker @ 0x1C00B6180 (NtfsReadUsnWorker.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F6440 (NtfsUpdateFileNameInParent.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     NtfsLookupPrimaryLink @ 0x1C01123D0 (NtfsLookupPrimaryLink.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtfsIsFileDeleteable @ 0x1C012A048 (NtfsIsFileDeleteable.c)
 *     NtfsQueryStreamsInfo @ 0x1C013B9DC (NtfsQueryStreamsInfo.c)
 *     NtfsFlushFcbFileRecords @ 0x1C013F0A4 (NtfsFlushFcbFileRecords.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014AB38 (NtfsRemoveLinkViaFlags.c)
 *     NtfsNameIsStillPresent @ 0x1C014B804 (NtfsNameIsStillPresent.c)
 *     NtfsScanMftBitmap @ 0x1C0152BFC (NtfsScanMftBitmap.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     SplitFileRecord @ 0x1C016DF04 (SplitFileRecord.c)
 *     NtfsQueryLinksInfo @ 0x1C016F4B4 (NtfsQueryLinksInfo.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01AAA84 (NtfsFindNameViaFlags.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C01AAE4C (NtfsIsSparseStreamRemaining.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01AD210 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01ADAB4 (NtfsUpdateFileNameFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01C0AE0 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     NtfsLookupLcnWorker @ 0x1C01C9650 (NtfsLookupLcnWorker.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01DD144 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F5A80 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C0211F58 (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x1C021C33C (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00BF710 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BF8C0 (NtfsFindInFileRecord.c)
 *     NtfsCollateNames @ 0x1C013C45C (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        _QWORD *a5,
        BOOLEAN IgnoreCase,
        void *Source1,
        size_t Size,
        __int64 a9)
{
  __int64 v9; // rax
  const UNICODE_STRING *v11; // r10
  const WCHAR *v14; // r9
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  PVOID *v17; // r12
  void *v18; // rcx
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rdx
  unsigned __int16 v22; // ax
  char v23; // dl
  USHORT v24; // ax
  WCHAR *v25; // rcx
  PWCH v26; // rdx
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // r13
  char v29; // r12
  unsigned __int16 v31; // ax
  unsigned __int8 v32; // al
  int v33; // eax
  int v34; // eax
  __int64 v35; // r14
  __int64 v36; // r14
  PCUNICODE_STRING ConstantNameB; // [rsp+30h] [rbp-61h]
  SIZE_T Length; // [rsp+48h] [rbp-49h]
  char v39; // [rsp+58h] [rbp-39h]
  int v40; // [rsp+5Ch] [rbp-35h]
  const WCHAR *v41; // [rsp+60h] [rbp-31h]
  __int64 v42; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int64 v43; // [rsp+70h] [rbp-21h]
  __int64 v44; // [rsp+78h] [rbp-19h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+80h] [rbp-11h] BYREF
  char v46; // [rsp+D8h] [rbp+47h]
  unsigned int v47; // [rsp+E8h] [rbp+57h]
  PWCH Buffer; // [rsp+118h] [rbp+87h]

  v47 = a3;
  v9 = *(_QWORD *)(a1 + 64);
  v11 = a4;
  v39 = 0;
  v14 = *(const WCHAR **)(v9 + 848);
  v15 = *(_QWORD *)(a9 + 32);
  v40 = *(_DWORD *)(v9 + 844);
  v16 = *(_QWORD *)(a9 + 64);
  v41 = v14;
  v46 = 0;
  if ( v15 >= v16 && !*(_BYTE *)(a9 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217016, (_DWORD)v14, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5200034FB8LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217016LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217016LL);
  }
  v17 = (PVOID *)(a9 + 16);
  v43 = 0LL;
  v18 = *(void **)(a9 + 16);
  v19 = 0LL;
  if ( v18 )
  {
    if ( *(_BYTE *)(a9 + 24) )
    {
      *(_BYTE *)(a9 + 24) = 0;
      if ( v15 >= v16 )
      {
        CcUnpinData(v18);
        *v17 = 0LL;
        if ( v47 )
        {
          NtfsReadFileRecord(
            a1,
            *(_QWORD *)(a2 + 88),
            a2,
            (int *)(a2 + 8),
            *(_DWORD **)(a9 + 80),
            (PVOID *)(a9 + 16),
            (PVOID *)(a9 + 8),
            (_QWORD *)a9);
          LODWORD(Length) = Size;
          NtfsFindInFileRecord(
            a1,
            a2,
            *(unsigned int **)a9,
            (unsigned __int64 *)a9,
            v47,
            a4,
            IgnoreCase,
            Source1,
            Length,
            0LL);
        }
        return 0;
      }
    }
    else
    {
      v19 = v15;
      v43 = v15;
      v15 += *(unsigned __int16 *)(v15 + 4);
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v20 = 0LL;
      if ( v15 >= *(_QWORD *)(a9 + 64) )
      {
        v15 = *(_QWORD *)(a9 + 32);
        v23 = 1;
        v46 = 1;
        v39 = 1;
      }
      else
      {
        v21 = *(_QWORD *)(a9 + 56);
        if ( v15 < v21 || v15 >= v21 + (unsigned int)(*(_DWORD *)(a9 + 64) - v21) )
        {
          v36 = a2 + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217122, (_DWORD)v14, v36, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035022LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217122LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v36, 0, 217122LL);
        }
        v22 = *(_WORD *)(v15 + 4);
        if ( !v22 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217131, (_DWORD)v14, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x530003502BLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217131LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217131LL);
        }
        v23 = v46;
        v20 = v15 + v22;
      }
      *(_QWORD *)(a9 + 32) = v15;
      if ( !a3 || v23 || a3 == *(_DWORD *)v15 )
        break;
      if ( a3 <= *(_DWORD *)v15 )
      {
        v23 = 1;
        v46 = 1;
        break;
      }
      v15 = v20;
    }
    v24 = 2 * *(unsigned __int8 *)(v15 + 6);
    ConstantNameA.MaximumLength = v24;
    ConstantNameA.Length = v24;
    v25 = (WCHAR *)(v15 + *(unsigned __int8 *)(v15 + 7));
    Buffer = v25;
    ConstantNameA.Buffer = v25;
    if ( v11 && !v23 )
    {
      if ( IgnoreCase )
      {
        LOBYTE(v33) = FsRtlAreNamesEqual(&ConstantNameA, v11, IgnoreCase, v14);
        Buffer = ConstantNameA.Buffer;
        v33 = (unsigned __int8)v33;
      }
      else
      {
        if ( v24 == v11->Length && !memcmp(v25, v11->Buffer, v24) )
        {
LABEL_42:
          v23 = v46;
          goto LABEL_17;
        }
        v33 = 0;
      }
      if ( v33 )
        goto LABEL_42;
      LOBYTE(ConstantNameB) = 1;
      v34 = NtfsCollateNames((_DWORD)v41, v40, (_DWORD)a4, (unsigned int)&ConstantNameA, 1, ConstantNameB);
      if ( v34 != -1 )
      {
        if ( v34 )
          goto LABEL_63;
        LOBYTE(ConstantNameB) = 0;
        if ( (unsigned int)NtfsCollateNames(
                             (_DWORD)v41,
                             v40,
                             (_DWORD)a4,
                             (unsigned int)&ConstantNameA,
                             1,
                             ConstantNameB) != -1 )
          goto LABEL_63;
      }
      v23 = 1;
      v46 = 1;
    }
LABEL_17:
    if ( !a5 )
      break;
    if ( v23 )
      break;
    if ( *(_QWORD *)(v15 + 8) <= *a5 )
    {
      if ( v20 >= *(_QWORD *)(a9 + 64) )
        break;
      if ( *(_QWORD *)(v20 + 8) > *a5 )
        break;
      if ( *(_DWORD *)v20 != *(_DWORD *)v15 )
        break;
      v32 = *(_BYTE *)(v15 + 6);
      if ( *(_BYTE *)(v20 + 6) != v32
        || memcmp(
             (const void *)(v20 + *(unsigned __int8 *)(v20 + 7)),
             (const void *)(v15 + *(unsigned __int8 *)(v15 + 7)),
             2LL * v32) )
      {
        break;
      }
    }
LABEL_63:
    v11 = a4;
    v15 = v20;
LABEL_64:
    a3 = v47;
    v14 = v41;
  }
  if ( v19 && *(_DWORD *)(v19 + 16) == *(_DWORD *)(v15 + 16) )
  {
    v26 = Buffer;
    v27 = *(_QWORD *)(a9 + 8) + *(unsigned __int16 *)(*(_QWORD *)(a9 + 8) + 20LL);
    v42 = v27;
  }
  else
  {
    if ( *v17 )
    {
      CcUnpinData(*v17);
      *v17 = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 88), a2, (int *)(v15 + 16), *(_DWORD **)(a9 + 80), v17, (PVOID *)&v44, &v42);
    v26 = ConstantNameA.Buffer;
    v27 = v42;
    *(_QWORD *)(a9 + 8) = v44;
    Buffer = v26;
  }
  v28 = *(_QWORD *)(a9 + 8);
  v29 = 0;
  while ( 2 )
  {
    if ( v27 < v28 || v27 >= v28 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
    {
      v35 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217303, (_DWORD)v14, v35, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000350D7LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217303LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v35, 0, 217303LL);
    }
    if ( *(_DWORD *)v27 == -1 )
    {
LABEL_45:
      v11 = a4;
LABEL_46:
      if ( !v29 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217469, (_DWORD)v14, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x560003517DLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217469LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217469LL);
      }
      v17 = (PVOID *)(a9 + 16);
      v19 = v43;
      v15 += *(unsigned __int16 *)(v15 + 4);
      goto LABEL_64;
    }
    if ( !*(_DWORD *)(v27 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217325, (_DWORD)v14, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0x54000350EDLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217325LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217325LL);
    }
    if ( *(_WORD *)(v15 + 24) != *(_WORD *)(v27 + 14) )
    {
LABEL_30:
      v26 = Buffer;
      v27 += *(unsigned int *)(v27 + 4);
      v42 = v27;
      continue;
    }
    break;
  }
  v11 = a4;
  if ( *(_DWORD *)v15 != *(_DWORD *)v27 )
    goto LABEL_46;
  if ( a4 )
  {
    v31 = 2 * *(unsigned __int8 *)(v27 + 9);
    if ( v31 != ConstantNameA.Length )
      goto LABEL_46;
    if ( memcmp((const void *)(v27 + *(unsigned __int16 *)(v27 + 10)), v26, v31) )
      goto LABEL_45;
  }
  v29 = 1;
  *(_QWORD *)a9 = v27;
  if ( !v46 )
  {
    if ( !Source1
      || !*(_BYTE *)(v27 + 8)
      && *(_DWORD *)(v27 + 16) == (_DWORD)Size
      && !memcmp((const void *)(v27 + *(unsigned __int16 *)(v27 + 20)), Source1, (unsigned int)Size) )
    {
      if ( !*(_BYTE *)(v27 + 8)
        && *(_DWORD *)(v27 + 16) + (unsigned int)*(unsigned __int16 *)(v27 + 20) > *(_DWORD *)(v27 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217439, (_DWORD)v14, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0x550003515FLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217439LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217439LL);
      }
      return 1;
    }
    goto LABEL_30;
  }
  if ( v39 )
    *(_QWORD *)(a9 + 32) = v15 + *(unsigned __int16 *)(v15 + 4);
  return 0;
}
