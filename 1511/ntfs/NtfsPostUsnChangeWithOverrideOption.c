/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020630 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00254D4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsReplaceFileEas @ 0x1C009AC48 (NtfsReplaceFileEas.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsSetBasicInfo @ 0x1C00A8404 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00EC1B8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00ECB08 (NtfsSetObjectIdInternal.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00F1C0C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C00F9BE0 (NtfsSetValidDataLengthInfo.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0102E88 (NtfsCommonSetSecurityInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C010468C (NtfsWriteUsnCloseRecord.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C011FE54 (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C0120A7C (NtfsFileLevelTrim.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C013352C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsRemoveReparsePoint @ 0x1C0193558 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C01AA9A4 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01AE03C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C01C7E8C (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01C92FC (TxfDeleteReparsePoint.c)
 *     NtOfsMarkFileModified @ 0x1C01EAD9C (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0005E08 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsUsnTrackRanges @ 0x1C00AB93C (NtfsUsnTrackRanges.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00ABAA4 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     LfsQueryLastLsn @ 0x1C00ABB64 (LfsQueryLastLsn.c)
 *     NtfsLookupPrimaryLink @ 0x1C00EEB58 (NtfsLookupPrimaryLink.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0103C08 (NtfsFreeFcbUsnRecord.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C0104ECC (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 */

void __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v7; // r14d
  __int64 v8; // rdi
  __int64 v9; // r13
  char v10; // r12
  __int64 v11; // rbx
  char v12; // r15
  _QWORD *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r15
  __int64 v17; // rax
  size_t v18; // r8
  void *v19; // rcx
  int v20; // edx
  int v21; // r8d
  int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 LastLsn; // rbx
  __int64 v27; // rcx
  SIZE_T v28; // rbx
  _WORD *v29; // r13
  __int64 v30; // r8
  struct _ERESOURCE *v31; // rcx
  int v32; // ecx
  __int64 v33; // rax
  _QWORD *v34; // rax
  _WORD *v35; // rcx
  _QWORD *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  _WORD *v41; // rcx
  _QWORD *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  __int64 v46; // rcx
  _QWORD *v47; // rax
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  __int64 v50; // rax
  _QWORD *v51; // rax
  _QWORD *PoolWithTag; // rax
  int v53; // edx
  int v54; // ecx
  struct _ERESOURCE *v55; // rcx
  char v56; // [rsp+30h] [rbp-B8h]
  __int64 v57; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+40h] [rbp-A8h]
  PVOID v59; // [rsp+48h] [rbp-A0h]
  PVOID v60[19]; // [rsp+50h] [rbp-98h] BYREF

  v7 = a3;
  v8 = a2;
  v9 = a1;
  v58 = 0LL;
  v10 = 0;
  v11 = a7;
  v12 = 0;
  v56 = 0;
  v57 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v58 = a2;
    v8 = *(_QWORD *)(a2 + 168);
    v57 = v8;
  }
  v13 = (_QWORD *)(a1 + 192);
  if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 && a3 )
  {
    memset(v60, 0, 0x58uLL);
    v14 = *(_QWORD *)(v8 + 296);
    v15 = 0LL;
    if ( v14 && (v46 = *(_QWORD *)(v14 + 24)) != 0 )
    {
      if ( (*(_DWORD *)(v46 + 16) & 0x12) != 0 && !a4 )
        goto LABEL_94;
    }
    else if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4LL) & 0x80000) == 0 )
    {
      if ( *(_QWORD *)(v8 + 264) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
        NtfsFreeFcbUsnRecord(v9, &v57);
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
        v10 = 0;
      }
      NtfsPurgeKernelEaWhenUsnIsDisabled(v9, v8, v7, v15);
      goto LABEL_94;
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    v10 = 1;
    v16 = v8 + 264;
    if ( *(_QWORD *)(v8 + 264) && (v7 & 0x2000) == 0 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && !a7 )
    {
LABEL_10:
      if ( v56 )
      {
        if ( *(_WORD *)v8 == 1794 )
          v31 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
        else
          v31 = *(struct _ERESOURCE **)(v8 + 8);
        ExReleaseResourceLite(v31);
        v56 = 0;
      }
      if ( !*(_QWORD *)v16 )
      {
LABEL_30:
        v12 = v56;
LABEL_94:
        if ( v10 )
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
        if ( v12 )
        {
          if ( *(_WORD *)v8 == 1794 )
            v55 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
          else
            v55 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v55);
        }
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
          CcUnpinData(v60[9]);
        return;
      }
      while ( 1 )
      {
        v17 = v13[1];
        if ( v17 == v8 )
          break;
        if ( !v17 )
        {
          v18 = 32LL;
          v19 = v13 + 1;
LABEL_15:
          memset(v19, 0, v18);
          v13[1] = v8;
          break;
        }
        v51 = (_QWORD *)*v13;
        if ( !*v13 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x5546744Eu);
          *v13 = PoolWithTag;
          v13 = PoolWithTag;
          v59 = PoolWithTag;
          v18 = 40LL;
          v19 = PoolWithTag;
          goto LABEL_15;
        }
        v13 = (_QWORD *)*v13;
        v59 = v51;
      }
      if ( !v13[2] )
      {
        if ( (v7 & 7) == 0 )
          goto LABEL_23;
        NtfsUsnTrackRanges(v8, v58, v7, a5, a6);
      }
      if ( (v7 & 7) != 0 && v58 && *(_WORD *)(v58 + 248) )
        v7 *= 16;
LABEL_23:
      if ( (v7 & 0x3000) != 0 )
      {
        v32 = ~(v7 ^ 0x3000);
        *((_DWORD *)v13 + 6) &= v32;
        *(_DWORD *)(*(_QWORD *)v16 + 248LL) &= v32;
      }
      v20 = *(_DWORD *)(*(_QWORD *)v16 + 248LL);
      v21 = *(_DWORD *)(*(_QWORD *)v16 + 252LL);
      v22 = v7 & ~(v20 | *((_DWORD *)v13 + 6));
      if ( v22 )
      {
        if ( v21 )
        {
          if ( v20 )
          {
            if ( v7 != 0x80000000 )
            {
              v53 = *((_DWORD *)v13 + 7);
              if ( (v21 & ~(v53 | *(_DWORD *)(v9 + 232))) != 0 )
                *((_DWORD *)v13 + 7) = v21 & ~(v53 | *(_DWORD *)(v9 + 232)) | v53;
            }
          }
        }
        *((_DWORD *)v13 + 6) |= v22;
      }
      else
      {
        if ( !v21
          || !v20
          || v7 == 0x80000000
          || (v54 = *((_DWORD *)v13 + 7), (v21 & ~(v54 | *(_DWORD *)(v9 + 232))) == 0) )
        {
          LOBYTE(v7) = 0;
LABEL_28:
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          v10 = 0;
          if ( *(_BYTE *)(v9 + 24) != 6 && (v7 & 0x33) != 0 )
          {
            NtfsPurgeFileRecordCache(v9);
            NtfsCleanupAttributeContext(v23, v60);
            v24 = v8;
            if ( *(_WORD *)v8 != 1794 )
              v24 = *(_QWORD *)(v8 + 168);
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 96) + 64LL), 1u);
            v12 = 1;
            NtfsWriteUsnJournalChanges((_DWORD *)v9);
            NtfsCheckpointCurrentTransaction(v9);
            v25 = *(_QWORD *)(v8 + 296);
            if ( !v25 || !*(_QWORD *)(v25 + 24) )
            {
              LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v8 + 88) + 216LL));
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
              *(_QWORD *)(v8 + 208) = LastLsn;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
            }
            goto LABEL_94;
          }
          goto LABEL_30;
        }
        *((_DWORD *)v13 + 7) = v21 & ~(v54 | *(_DWORD *)(v9 + 232)) | v54;
      }
      *((_DWORD *)v13 + 8) |= 1u;
      goto LABEL_28;
    }
    if ( !a7 )
    {
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      NtfsAcquireResourceShared(v27, v8, 1u);
      v56 = 1;
      NtfsLookupPrimaryLink(v9, v8, (__int64)v60);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      v10 = 1;
      v11 = 0LL;
    }
    if ( *(_QWORD *)v16 && (v7 & 0x2000) == 0 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && !a7 )
    {
LABEL_47:
      *(_DWORD *)(v8 + 4) |= 0x4000u;
      goto LABEL_10;
    }
    v28 = 2 * (unsigned int)*(unsigned __int8 *)(v11 + 64) + 272;
    v29 = ExAllocatePoolWithTag((POOL_TYPE)17, v28, 0x5546744Eu);
    memset(v29, 0, (unsigned int)v28);
    *v29 = 1806;
    v29[1] = (2 * *(unsigned __int8 *)(a7 + 64) + 275) & 0xFFF8;
    *((_QWORD *)v29 + 1) = v8;
    *((_DWORD *)v29 + 52) = (__int16)v29[1] - 208;
    v29[106] = 2;
    *((_QWORD *)v29 + 27) = *(_QWORD *)(v8 + 8);
    *((_QWORD *)v29 + 28) = *(_QWORD *)a7;
    *((_DWORD *)v29 + 64) = 0;
    v29[132] = 2 * *(unsigned __int8 *)(a7 + 64);
    v29[133] = 60;
    *((_QWORD *)v29 + 6) = v29 + 28;
    *((_DWORD *)v29 + 50) |= 8u;
    ++*((_DWORD *)v29 + 1);
    memmove(v29 + 134, (const void *)(a7 + 66), 2 * *(unsigned __int8 *)(a7 + 64));
    if ( !*(_QWORD *)v16 )
    {
      *(_QWORD *)v16 = v29;
LABEL_46:
      v9 = a1;
      goto LABEL_47;
    }
    NtfsInitializeRangeTrackFromExistingRangeTrack(*(_QWORD *)(*(_QWORD *)v16 + 48LL), *((_QWORD *)v29 + 6), v30, 0LL);
    *((_DWORD *)v29 + 62) = *(_DWORD *)(*(_QWORD *)v16 + 248LL);
    *((_DWORD *)v29 + 63) = *(_DWORD *)(*(_QWORD *)v16 + 252LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 88) + 2000LL));
    v33 = *(_QWORD *)v16;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4LL) & 0x80000) != 0 )
    {
      v34 = (_QWORD *)(v33 + 32);
      if ( !*v34 )
        goto LABEL_56;
      v35 = v29 + 16;
      v36 = (_QWORD *)v34[1];
      *((_QWORD *)v29 + 4) = v34;
      *((_QWORD *)v29 + 5) = v36;
      if ( (_QWORD *)*v36 != v34 )
        __fastfail(3u);
      *v36 = v35;
      v34[1] = v35;
      v37 = *(_QWORD *)v16 + 32LL;
      v38 = *(_QWORD *)v37;
      v39 = *(_QWORD **)(*(_QWORD *)v16 + 40LL);
      if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37 || *v39 != v37 )
        __fastfail(3u);
      *v39 = v38;
      *(_QWORD *)(v38 + 8) = v39;
      v40 = (_QWORD *)(*(_QWORD *)v16 + 16LL);
      if ( !*v40 )
        goto LABEL_56;
      v41 = v29 + 8;
      v42 = *(_QWORD **)(*(_QWORD *)v16 + 24LL);
      *((_QWORD *)v29 + 2) = v40;
      *((_QWORD *)v29 + 3) = v42;
      if ( (_QWORD *)*v42 != v40 )
        __fastfail(3u);
      *v42 = v41;
      v40[1] = v41;
      v43 = *(_QWORD *)v16 + 16LL;
      v44 = *(_QWORD *)v43;
      v45 = *(_QWORD **)(*(_QWORD *)v16 + 24LL);
      if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != v43 || *v45 != v43 )
        __fastfail(3u);
    }
    else
    {
      v47 = (_QWORD *)(v33 + 32);
      if ( !*v47 )
        goto LABEL_56;
      v48 = *v47;
      v49 = (_QWORD *)v47[1];
      if ( *(_QWORD **)(*v47 + 8LL) != v47 || (_QWORD *)*v49 != v47 )
        __fastfail(3u);
      *v49 = v48;
      *(_QWORD *)(v48 + 8) = v49;
      v50 = *(_QWORD *)v16 + 16LL;
      if ( !*(_QWORD *)v50 )
        goto LABEL_56;
      v44 = *(_QWORD *)v50;
      v45 = *(_QWORD **)(*(_QWORD *)v16 + 24LL);
      if ( *(_QWORD *)(*(_QWORD *)v50 + 8LL) != v50 || *v45 != v50 )
        __fastfail(3u);
    }
    *v45 = v44;
    *(_QWORD *)(v44 + 8) = v45;
LABEL_56:
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((PVOID *)(v8 + 264));
    *(_QWORD *)v16 = v29;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 88) + 2000LL));
    goto LABEL_46;
  }
}
