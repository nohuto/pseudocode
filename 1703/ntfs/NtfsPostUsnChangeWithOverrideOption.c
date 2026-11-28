/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834
 * Callers:
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00225D0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C00A9064 (NtfsSetObjectIdInternal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00AADDC (NtfsCommonSetSecurityInfo.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsSetBasicInfo @ 0x1C00FC518 (NtfsSetBasicInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsReplaceFileEas @ 0x1C0103E18 (NtfsReplaceFileEas.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C010D594 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0114F5C (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01168D4 (NtfsDeleteObjectIdInternal.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C011B474 (NtfsSetValidDataLengthInfo.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0139908 (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C01399E8 (NtfsFileLevelTrim.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C014BD70 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsRemoveReparsePoint @ 0x1C01A9A70 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C01C4F94 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01C89C8 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C01E4580 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01E5CE4 (TxfDeleteReparsePoint.c)
 *     NtOfsMarkFileModified @ 0x1C020C7D0 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C00120B8 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00FA078 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsUsnTrackRanges @ 0x1C00FA140 (NtfsUsnTrackRanges.c)
 *     LfsQueryLastLsn @ 0x1C0106B58 (LfsQueryLastLsn.c)
 *     NtfsLookupPrimaryLink @ 0x1C011352C (NtfsLookupPrimaryLink.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0114EE8 (NtfsFreeFcbUsnRecord.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C0116730 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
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
  __int64 v8; // rsi
  __int64 v9; // rbx
  char v10; // r13
  __int64 v11; // rdi
  char v12; // r12
  _QWORD *v13; // r15
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r12
  void *v17; // rcx
  __int64 v18; // rax
  size_t v19; // r8
  int v20; // edx
  int v21; // ecx
  int v22; // r8d
  char v23; // al
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 LastLsn; // rbx
  __int64 v30; // rcx
  SIZE_T v31; // rdi
  _WORD *v32; // rbx
  __int64 v33; // r8
  struct _ERESOURCE *v34; // rcx
  int v35; // ecx
  __int64 v36; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  _QWORD *v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rdx
  _QWORD *v48; // rcx
  __int64 v49; // rcx
  _QWORD *v50; // rax
  __int64 v51; // rdx
  _QWORD *v52; // rcx
  __int64 v53; // rax
  _QWORD *v54; // rax
  _QWORD *PoolWithTag; // rax
  int v56; // edx
  int v57; // ecx
  struct _ERESOURCE *v58; // rcx
  char v59; // [rsp+30h] [rbp-C8h]
  __int64 v60; // [rsp+38h] [rbp-C0h]
  __int64 v61; // [rsp+40h] [rbp-B8h] BYREF
  int v62; // [rsp+48h] [rbp-B0h]
  PVOID v63; // [rsp+50h] [rbp-A8h]
  __int64 v64[19]; // [rsp+60h] [rbp-98h] BYREF

  v7 = a3;
  v8 = a2;
  v9 = a1;
  v60 = 0LL;
  v10 = 0;
  v11 = a7;
  v12 = 0;
  v59 = 0;
  v61 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v60 = a2;
    v8 = *(_QWORD *)(a2 + 168);
    v61 = v8;
  }
  v13 = (_QWORD *)(a1 + 192);
  if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 && a3 )
  {
    memset(v64, 0, 0x58uLL);
    v14 = *(_QWORD *)(v8 + 304);
    if ( v14 && (v49 = *(_QWORD *)(v14 + 24)) != 0 )
    {
      if ( (*(_DWORD *)(v49 + 16) & 0x12) != 0 && !a4 )
        goto LABEL_97;
    }
    else
    {
      v15 = v7;
      v62 = v7;
      if ( (v7 & 7) != 0 && v60 && *(_WORD *)(v60 + 248) )
      {
        v15 = 16 * v7;
        v62 = 16 * v7;
      }
      NtfsPurgeKernelEaWhenUsnIsDisabled(v9, v8, v15, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(v8 + 272) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          NtfsFreeFcbUsnRecord(v9, &v61);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
        }
        v10 = 0;
        goto LABEL_97;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    v10 = 1;
    v16 = v8 + 272;
    if ( *(_QWORD *)(v8 + 272) && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 && !a7 )
    {
LABEL_14:
      if ( v59 )
      {
        if ( *(_WORD *)v8 == 1794 )
          v34 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
        else
          v34 = *(struct _ERESOURCE **)(v8 + 8);
        ExReleaseResourceLite(v34);
        v59 = 0;
      }
      if ( !*(_QWORD *)v16 )
      {
LABEL_36:
        v12 = v59;
LABEL_97:
        if ( v10 )
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
        if ( v12 )
        {
          if ( *(_WORD *)v8 == 1794 )
            v58 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
          else
            v58 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v58);
        }
        if ( v64[2] )
        {
          CcUnpinData((PVOID)v64[2]);
          v64[2] = 0LL;
        }
        if ( v64[5] )
        {
          CcUnpinData((PVOID)v64[5]);
          v64[5] = 0LL;
        }
        if ( v64[9] )
          CcUnpinData((PVOID)v64[9]);
        return;
      }
      while ( 1 )
      {
        v17 = v13 + 1;
        v18 = v13[1];
        if ( v18 == v8 )
          break;
        if ( !v18 )
        {
          v19 = 32LL;
LABEL_19:
          memset(v17, 0, v19);
          v13[1] = v8;
          break;
        }
        v54 = (_QWORD *)*v13;
        if ( !*v13 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x5546744Eu);
          *v13 = PoolWithTag;
          v13 = PoolWithTag;
          v63 = PoolWithTag;
          v19 = 40LL;
          v17 = PoolWithTag;
          goto LABEL_19;
        }
        v13 = (_QWORD *)*v13;
        v63 = v54;
      }
      if ( !v13[2] )
      {
        if ( (v7 & 7) == 0 )
          goto LABEL_27;
        NtfsUsnTrackRanges(v8, v60, v7, a5, a6);
      }
      if ( (v7 & 7) != 0 && v60 && *(_WORD *)(v60 + 248) )
        v7 *= 16;
LABEL_27:
      if ( (v7 & 0x3000) != 0 )
      {
        v35 = ~(v7 ^ 0x3000);
        *((_DWORD *)v13 + 6) &= v35;
        *(_DWORD *)(*(_QWORD *)v16 + 248LL) &= v35;
      }
      v20 = *(_DWORD *)(*(_QWORD *)v16 + 248LL);
      v21 = v7 & ~(v20 | *((_DWORD *)v13 + 6));
      v22 = *(_DWORD *)(*(_QWORD *)v16 + 252LL);
      if ( v21 )
      {
        if ( v22 )
        {
          if ( v20 )
          {
            if ( v7 != 0x80000000 )
            {
              v56 = *((_DWORD *)v13 + 7);
              if ( (v22 & ~(v56 | *(_DWORD *)(v9 + 232))) != 0 )
                *((_DWORD *)v13 + 7) = v22 & ~(v56 | *(_DWORD *)(v9 + 232)) | v56;
            }
          }
        }
        *((_DWORD *)v13 + 6) |= v21;
      }
      else
      {
        if ( !v22
          || !v20
          || v7 == 0x80000000
          || (v57 = *((_DWORD *)v13 + 7), (v22 & ~(v57 | *(_DWORD *)(v9 + 232))) == 0) )
        {
          LOBYTE(v7) = 0;
          goto LABEL_33;
        }
        *((_DWORD *)v13 + 7) = v22 & ~(v57 | *(_DWORD *)(v9 + 232)) | v57;
      }
      *((_DWORD *)v13 + 8) |= 1u;
LABEL_33:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      v10 = 0;
      v23 = *(_BYTE *)(v9 + 24);
      if ( v23 && v23 != 6 && (v7 & 0x33) != 0 )
      {
        NtfsPurgeFileRecordCache(v9);
        NtfsCleanupAttributeContext(v24, v64);
        NtfsAcquireResourceExclusive(v25, v8, 1u);
        v12 = 1;
        NtfsWriteUsnJournalChanges((_DWORD *)v9, v26, v27);
        NtfsCheckpointCurrentTransaction(v9);
        v28 = *(_QWORD *)(v8 + 304);
        if ( !v28 || !*(_QWORD *)(v28 + 24) )
        {
          LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v8 + 88) + 224LL));
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          *(_QWORD *)(v8 + 208) = LastLsn;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
        }
        goto LABEL_97;
      }
      goto LABEL_36;
    }
    if ( !a7 )
    {
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      NtfsAcquireResourceShared(v30, v8, 1u);
      v59 = 1;
      NtfsLookupPrimaryLink(v9, v8, (__int64)v64);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      v10 = 1;
      v11 = 0LL;
    }
    if ( *(_QWORD *)v16 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 && !a7 )
    {
LABEL_50:
      *(_DWORD *)(v8 + 4) |= 0x4000u;
      goto LABEL_14;
    }
    v31 = (2 * *(unsigned __int8 *)(v11 + 64) + 275) & 0xFFFFFFF8;
    v32 = ExAllocatePoolWithTag((POOL_TYPE)17, v31, 0x5546744Eu);
    memset(v32, 0, (unsigned int)v31);
    *v32 = 1806;
    v32[1] = v31;
    *((_QWORD *)v32 + 1) = v8;
    *((_DWORD *)v32 + 52) = (__int16)v32[1] - 208;
    v32[106] = 2;
    *((_QWORD *)v32 + 27) = *(_QWORD *)(v8 + 8);
    *((_QWORD *)v32 + 28) = *(_QWORD *)a7;
    *((_DWORD *)v32 + 64) = 0;
    v32[132] = 2 * *(unsigned __int8 *)(a7 + 64);
    v32[133] = 60;
    *((_QWORD *)v32 + 6) = v32 + 28;
    *((_DWORD *)v32 + 50) |= 8u;
    ++*((_DWORD *)v32 + 1);
    memmove(v32 + 134, (const void *)(a7 + 66), 2LL * *(unsigned __int8 *)(a7 + 64));
    if ( !*(_QWORD *)v16 )
    {
      *(_QWORD *)v16 = v32;
LABEL_49:
      v9 = a1;
      goto LABEL_50;
    }
    NtfsInitializeRangeTrackFromExistingRangeTrack(*(_QWORD *)(*(_QWORD *)v16 + 48LL), *((_QWORD *)v32 + 6), v33, 0LL);
    *((_DWORD *)v32 + 62) = *(_DWORD *)(*(_QWORD *)v16 + 248LL);
    *((_DWORD *)v32 + 63) = *(_DWORD *)(*(_QWORD *)v16 + 252LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 88) + 2056LL));
    v36 = *(_QWORD *)v16;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4LL) & 0x80000) != 0 )
    {
      v37 = (_QWORD *)(v36 + 32);
      if ( !*v37 )
        goto LABEL_59;
      v38 = v32 + 16;
      v39 = (_QWORD *)v37[1];
      if ( (_QWORD *)*v39 != v37 )
        __fastfail(3u);
      *v38 = v37;
      *((_QWORD *)v32 + 5) = v39;
      *v39 = v38;
      v37[1] = v38;
      v40 = *(_QWORD *)v16 + 32LL;
      v41 = *(_QWORD *)v40;
      v42 = *(_QWORD **)(*(_QWORD *)v16 + 40LL);
      if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != v40 || *v42 != v40 )
        __fastfail(3u);
      *v42 = v41;
      *(_QWORD *)(v41 + 8) = v42;
      v43 = (_QWORD *)(*(_QWORD *)v16 + 16LL);
      if ( !*v43 )
        goto LABEL_59;
      v44 = v32 + 8;
      v45 = *(_QWORD **)(*(_QWORD *)v16 + 24LL);
      if ( (_QWORD *)*v45 != v43 )
        __fastfail(3u);
      *v44 = v43;
      *((_QWORD *)v32 + 3) = v45;
      *v45 = v44;
      v43[1] = v44;
      v46 = *(_QWORD *)v16 + 16LL;
      v47 = *(_QWORD *)v46;
      v48 = *(_QWORD **)(*(_QWORD *)v16 + 24LL);
      if ( *(_QWORD *)(*(_QWORD *)v46 + 8LL) != v46 || *v48 != v46 )
        __fastfail(3u);
    }
    else
    {
      v50 = (_QWORD *)(v36 + 32);
      if ( !*v50 )
        goto LABEL_59;
      v51 = *v50;
      v52 = (_QWORD *)v50[1];
      if ( *(_QWORD **)(*v50 + 8LL) != v50 || (_QWORD *)*v52 != v50 )
        __fastfail(3u);
      *v52 = v51;
      *(_QWORD *)(v51 + 8) = v52;
      v53 = *(_QWORD *)v16 + 16LL;
      if ( !*(_QWORD *)v53 )
        goto LABEL_59;
      v47 = *(_QWORD *)v53;
      v48 = *(_QWORD **)(*(_QWORD *)v16 + 24LL);
      if ( *(_QWORD *)(*(_QWORD *)v53 + 8LL) != v53 || *v48 != v53 )
        __fastfail(3u);
    }
    *v48 = v47;
    *(_QWORD *)(v47 + 8) = v48;
LABEL_59:
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((PVOID *)(v8 + 272));
    *(_QWORD *)v16 = v32;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 88) + 2056LL));
    goto LABEL_49;
  }
}
