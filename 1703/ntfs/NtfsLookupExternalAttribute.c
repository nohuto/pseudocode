/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C00BF050
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0024C10 (NtfsInitializeUpcaseInfo.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0920 (NtfsQueryFileLayoutWorker.c)
 *     NtfsReadUsnWorker @ 0x1C00B2950 (NtfsReadUsnWorker.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BDDC0 (NtfsUpdateNormalizedName.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00DABFC (NtfsUpdateFileNameInParent.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E20A8 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsRenameLinkInDir @ 0x1C00E8C14 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED63C (NtfsRemoveLinkViaFlags.c)
 *     NtfsNameIsStillPresent @ 0x1C00EE9C8 (NtfsNameIsStillPresent.c)
 *     NtfsIsFileDeleteable @ 0x1C00EF2F8 (NtfsIsFileDeleteable.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1C010C644 (NtfsMoveLinkToNewDir.c)
 *     NtfsQueryStreamsInfo @ 0x1C010E14C (NtfsQueryStreamsInfo.c)
 *     MoveAttributeToOwnRecord @ 0x1C0110A2C (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0111734 (SplitFileRecord.c)
 *     NtfsLookupPrimaryLink @ 0x1C011352C (NtfsLookupPrimaryLink.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0114C44 (NtfsFlushFcbFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C011919C (NtfsMergeFileRecords2.c)
 *     NtfsScanMftBitmap @ 0x1C013E718 (NtfsScanMftBitmap.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C0195B68 (NtfsFindNameViaFlags.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0195F14 (NtfsIsSparseStreamRemaining.c)
 *     NtfsMergeFileRecords @ 0x1C0196058 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01982D0 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0198B60 (NtfsUpdateFileNameFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01AD004 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C01AD2AC (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01B0330 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C01B73F0 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBits @ 0x1C01BF0E8 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01C96A8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01E4040 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C0203258 (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x1C020D5BC (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsFindInFileRecord @ 0x1C00BBC70 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00BBE50 (NtfsReadFileRecord.c)
 *     NtfsCollateNames @ 0x1C0110438 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        _QWORD *a5,
        BOOLEAN IgnoreCase,
        void *Buf2,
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
  int v35; // eax
  int v36; // eax
  __int64 v37; // r14
  __int64 v38; // r14
  PCUNICODE_STRING ConstantNameB; // [rsp+30h] [rbp-61h]
  char v40; // [rsp+58h] [rbp-39h]
  int v41; // [rsp+5Ch] [rbp-35h]
  const WCHAR *v42; // [rsp+60h] [rbp-31h]
  __int64 v43; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int64 v44; // [rsp+70h] [rbp-21h]
  __int64 v45; // [rsp+78h] [rbp-19h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+80h] [rbp-11h] BYREF
  char v47; // [rsp+D8h] [rbp+47h]
  unsigned int v48; // [rsp+E8h] [rbp+57h]
  PWCH Buffer; // [rsp+118h] [rbp+87h]

  v48 = a3;
  v9 = *(_QWORD *)(a1 + 64);
  v11 = a4;
  v40 = 0;
  v14 = *(const WCHAR **)(v9 + 848);
  v15 = *(_QWORD *)(a9 + 32);
  v41 = *(_DWORD *)(v9 + 844);
  v16 = *(_QWORD *)(a9 + 64);
  v42 = v14;
  v47 = 0;
  if ( v15 >= v16 && !*(_BYTE *)(a9 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 216399, (_DWORD)v14, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5200034D4FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216399LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216399LL);
  }
  v17 = (PVOID *)(a9 + 16);
  v44 = 0LL;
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
        if ( v48 )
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
          NtfsFindInFileRecord(a1, a2, *(unsigned int **)a9, (unsigned __int64 *)a9, v48, a4, IgnoreCase, Buf2, Size);
        }
        return 0;
      }
    }
    else
    {
      v19 = v15;
      v44 = v15;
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
        v47 = 1;
        v40 = 1;
      }
      else
      {
        v21 = *(_QWORD *)(a9 + 56);
        if ( v15 < v21 || v15 >= v21 + (unsigned int)(*(_DWORD *)(a9 + 64) - v21) )
        {
          v38 = a2 + 8;
          NtfsAttachCorruption_BadFRS(a1, 2, 216504, (_DWORD)v14, v38, 0LL);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034DB8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216504LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v38, 0, 216504LL);
        }
        v22 = *(_WORD *)(v15 + 4);
        if ( !v22 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 216513, (_DWORD)v14, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5300034DC1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216513LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216513LL);
        }
        v23 = v47;
        v20 = v15 + v22;
      }
      *(_QWORD *)(a9 + 32) = v15;
      if ( !a3 || v23 || a3 == *(_DWORD *)v15 )
        break;
      if ( a3 <= *(_DWORD *)v15 )
      {
        v23 = 1;
        v47 = 1;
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
LABEL_40:
          v23 = v47;
          goto LABEL_17;
        }
        v33 = 0;
      }
      if ( v33 )
        goto LABEL_40;
      LOBYTE(ConstantNameB) = 1;
      v34 = NtfsCollateNames((_DWORD)v42, v41, (_DWORD)a4, (unsigned int)&ConstantNameA, 1, ConstantNameB);
      if ( v34 != -1 )
      {
        if ( v34 )
          goto LABEL_55;
        LOBYTE(ConstantNameB) = 0;
        v35 = NtfsCollateNames((_DWORD)v42, v41, (_DWORD)a4, (unsigned int)&ConstantNameA, 1, ConstantNameB);
        if ( v35 != -1 )
          goto LABEL_55;
      }
      v23 = 1;
      v47 = 1;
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
LABEL_55:
    v11 = a4;
    v15 = v20;
LABEL_56:
    a3 = v48;
    v14 = v42;
  }
  if ( v19 && *(_DWORD *)(v19 + 16) == *(_DWORD *)(v15 + 16) )
  {
    v26 = Buffer;
    v27 = *(_QWORD *)(a9 + 8) + *(unsigned __int16 *)(*(_QWORD *)(a9 + 8) + 20LL);
    v43 = v27;
  }
  else
  {
    if ( *v17 )
    {
      CcUnpinData(*v17);
      *v17 = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 88), a2, (int *)(v15 + 16), *(_DWORD **)(a9 + 80), v17, (PVOID *)&v45, &v43);
    v26 = ConstantNameA.Buffer;
    v27 = v43;
    *(_QWORD *)(a9 + 8) = v45;
    Buffer = v26;
  }
  v28 = *(_QWORD *)(a9 + 8);
  v29 = 0;
  while ( 2 )
  {
    if ( v27 < v28 || v27 >= v28 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
    {
      v37 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 216685, (_DWORD)v14, v37, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034E6DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216685LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v37, 0, 216685LL);
    }
    if ( *(_DWORD *)v27 == -1 )
    {
LABEL_45:
      v11 = a4;
LABEL_46:
      if ( !v29 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 216850, (_DWORD)v14, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5600034F12LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216850LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216850LL);
      }
      v17 = (PVOID *)(a9 + 16);
      v19 = v44;
      v15 += *(unsigned __int16 *)(v15 + 4);
      goto LABEL_56;
    }
    if ( !*(_DWORD *)(v27 + 4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 216707, (_DWORD)v14, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0x5400034E83LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216707LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216707LL);
    }
    if ( *(_WORD *)(v15 + 24) != *(_WORD *)(v27 + 14) )
    {
LABEL_28:
      v26 = Buffer;
      v27 += *(unsigned int *)(v27 + 4);
      v43 = v27;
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
  if ( !v47 )
  {
    if ( !Buf2
      || !*(_BYTE *)(v27 + 8)
      && *(_DWORD *)(v27 + 16) == (_DWORD)Size
      && (v36 = memcmp((const void *)(v27 + *(unsigned __int16 *)(v27 + 20)), Buf2, (unsigned int)Size)) == 0 )
    {
      if ( !*(_BYTE *)(v27 + 8)
        && *(_DWORD *)(v27 + 16) + (unsigned int)*(unsigned __int16 *)(v27 + 20) > *(_DWORD *)(v27 + 4) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 216820, (_DWORD)v14, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0x5500034EF4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 216820LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216820LL);
      }
      return 1;
    }
    goto LABEL_28;
  }
  if ( v40 )
    *(_QWORD *)(a9 + 32) = v15 + *(unsigned __int16 *)(v15 + 4);
  return 0;
}
