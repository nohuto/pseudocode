/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0021890 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsSetBasicInfo @ 0x1C00A9718 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00C5890 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00F2F3C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FEE78 (NtfsWriteUsnCloseRecord.c)
 *     NtfsReplaceFileEas @ 0x1C0100C04 (NtfsReplaceFileEas.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01020C8 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C010B6F8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C010BD2C (NtfsSetObjectIdInternal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0112044 (NtfsCommonSetSecurityInfo.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014310C (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 *     NtfsRemoveReparsePoint @ 0x1C018ACC4 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C01A6790 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01AA35C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C01C8BB8 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01CB924 (TxfDeleteReparsePoint.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01FDCE8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtOfsMarkFileModified @ 0x1C01FFC88 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0010B34 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     LfsQueryLastLsn @ 0x1C00EF430 (LfsQueryLastLsn.c)
 *     NtfsUsnTrackRanges @ 0x1C00EF4EC (NtfsUsnTrackRanges.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00EFEA0 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsLookupPrimaryLink @ 0x1C010DDA8 (NtfsLookupPrimaryLink.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0113B20 (NtfsFreeFcbUsnRecord.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C0114C88 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 */

void __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v7; // r14d
  __int64 v8; // rsi
  __int64 v9; // rdi
  char v10; // r13
  __int64 v11; // rbx
  char v12; // r12
  _QWORD *v13; // r15
  __int64 v14; // rax
  __int64 v15; // r12
  __int64 v16; // rax
  size_t v17; // r8
  void *v18; // rcx
  int v19; // edx
  int v20; // ecx
  int v21; // r8d
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 LastLsn; // rbx
  __int64 v27; // rcx
  unsigned int v28; // edi
  _WORD *v29; // rbx
  __int64 v30; // r8
  struct _ERESOURCE *v31; // rcx
  int v32; // ecx
  __int64 v33; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  _QWORD *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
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
  char v56; // [rsp+30h] [rbp-C8h]
  __int64 v57; // [rsp+38h] [rbp-C0h]
  __int64 v58; // [rsp+40h] [rbp-B8h] BYREF
  int v59; // [rsp+48h] [rbp-B0h]
  PVOID v60; // [rsp+50h] [rbp-A8h]
  __int64 v61[19]; // [rsp+60h] [rbp-98h] BYREF

  v7 = a3;
  v8 = a2;
  v9 = a1;
  v57 = 0LL;
  v10 = 0;
  v11 = a7;
  v12 = 0;
  v56 = 0;
  v58 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v57 = a2;
    v8 = *(_QWORD *)(a2 + 168);
    v58 = v8;
  }
  v13 = (_QWORD *)(a1 + 192);
  if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 && a3 )
  {
    memset(v61, 0, 0x58uLL);
    v14 = *(_QWORD *)(v8 + 296);
    if ( v14 && (v46 = *(_QWORD *)(v14 + 24)) != 0 )
    {
      if ( (*(_DWORD *)(v46 + 16) & 0x12) != 0 && !a4 )
        goto LABEL_99;
    }
    else
    {
      v59 = v7;
      if ( (v7 & 7) != 0 && v57 && *(_WORD *)(v57 + 248) )
        v59 = 16 * v7;
      NtfsPurgeKernelEaWhenUsnIsDisabled(v9, v8);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(v8 + 264) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          NtfsFreeFcbUsnRecord(v9, &v58);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          v10 = 0;
        }
        goto LABEL_99;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    v10 = 1;
    v15 = v8 + 264;
    if ( *(_QWORD *)(v8 + 264) && (v7 & 0x2000) == 0 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && !a7 )
    {
LABEL_14:
      if ( v56 )
      {
        if ( *(_WORD *)v8 == 1794 )
          v31 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
        else
          v31 = *(struct _ERESOURCE **)(v8 + 8);
        ExReleaseResourceLite(v31);
        v56 = 0;
      }
      if ( !*(_QWORD *)v15 )
      {
LABEL_35:
        v12 = v56;
LABEL_99:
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
        if ( v61[2] )
        {
          CcUnpinData((PVOID)v61[2]);
          v61[2] = 0LL;
        }
        if ( v61[5] )
        {
          CcUnpinData((PVOID)v61[5]);
          v61[5] = 0LL;
        }
        if ( v61[9] )
          CcUnpinData((PVOID)v61[9]);
        return;
      }
      while ( 1 )
      {
        v16 = v13[1];
        if ( v16 == v8 )
          break;
        if ( !v16 )
        {
          v17 = 32LL;
          v18 = v13 + 1;
LABEL_19:
          memset(v18, 0, v17);
          v13[1] = v8;
          break;
        }
        v51 = (_QWORD *)*v13;
        if ( !*v13 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x5546744Eu);
          *v13 = PoolWithTag;
          v13 = PoolWithTag;
          v60 = PoolWithTag;
          v17 = 40LL;
          v18 = PoolWithTag;
          goto LABEL_19;
        }
        v13 = (_QWORD *)*v13;
        v60 = v51;
      }
      if ( !v13[2] )
      {
        if ( (v7 & 7) == 0 )
          goto LABEL_27;
        NtfsUsnTrackRanges(v8, v57, v7, a5, a6);
      }
      if ( (v7 & 7) != 0 && v57 && *(_WORD *)(v57 + 248) )
        v7 *= 16;
LABEL_27:
      if ( (v7 & 0x3000) != 0 )
      {
        v32 = ~(v7 ^ 0x3000);
        *((_DWORD *)v13 + 6) &= v32;
        *(_DWORD *)(*(_QWORD *)v15 + 248LL) &= v32;
      }
      v19 = *(_DWORD *)(*(_QWORD *)v15 + 248LL);
      v20 = v7 & ~(v19 | *((_DWORD *)v13 + 6));
      v21 = *(_DWORD *)(*(_QWORD *)v15 + 252LL);
      if ( v20 )
      {
        if ( v21 )
        {
          if ( v19 )
          {
            if ( v7 != 0x80000000 )
            {
              v53 = *((_DWORD *)v13 + 7);
              if ( (v21 & ~(v53 | *(_DWORD *)(v9 + 232))) != 0 )
                *((_DWORD *)v13 + 7) = v21 & ~(v53 | *(_DWORD *)(v9 + 232)) | v53;
            }
          }
        }
        *((_DWORD *)v13 + 6) |= v20;
      }
      else
      {
        if ( !v21
          || !v19
          || v7 == 0x80000000
          || (v54 = *((_DWORD *)v13 + 7), (v21 & ~(v54 | *(_DWORD *)(v9 + 232))) == 0) )
        {
          LOBYTE(v7) = 0;
LABEL_32:
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          v10 = 0;
          v22 = *(_BYTE *)(v9 + 24);
          if ( v22 && v22 != 6 && (v7 & 0x33) != 0 )
          {
            NtfsPurgeFileRecordCache(v9);
            NtfsCleanupAttributeContext(v23, v61);
            v24 = v8;
            if ( *(_WORD *)v8 != 1794 )
              v24 = *(_QWORD *)(v8 + 168);
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 96) + 64LL), 1u);
            v12 = 1;
            NtfsWriteUsnJournalChanges(v9);
            NtfsCheckpointCurrentTransaction(v9);
            v25 = *(_QWORD *)(v8 + 296);
            if ( !v25 || !*(_QWORD *)(v25 + 24) )
            {
              LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v8 + 88) + 224LL));
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
              *(_QWORD *)(v8 + 208) = LastLsn;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
            }
            goto LABEL_99;
          }
          goto LABEL_35;
        }
        *((_DWORD *)v13 + 7) = v21 & ~(v54 | *(_DWORD *)(v9 + 232)) | v54;
      }
      *((_DWORD *)v13 + 8) |= 1u;
      goto LABEL_32;
    }
    if ( !a7 )
    {
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      NtfsAcquireResourceShared(v27, v8, 1u);
      v56 = 1;
      NtfsLookupPrimaryLink(v9, v8, (__int64)v61);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      v10 = 1;
      v11 = 0LL;
    }
    if ( *(_QWORD *)v15 && (v7 & 0x2000) == 0 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && !a7 )
    {
LABEL_52:
      *(_DWORD *)(v8 + 4) |= 0x4000u;
      goto LABEL_14;
    }
    v28 = (2 * *(unsigned __int8 *)(v11 + 64) + 275) & 0xFFFFFFF8;
    v29 = ExAllocatePoolWithTag((POOL_TYPE)17, v28, 0x5546744Eu);
    memset(v29, 0, v28);
    *v29 = 1806;
    v29[1] = v28;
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
    if ( !*(_QWORD *)v15 )
    {
      *(_QWORD *)v15 = v29;
LABEL_51:
      v9 = a1;
      goto LABEL_52;
    }
    NtfsInitializeRangeTrackFromExistingRangeTrack(*(_QWORD *)(*(_QWORD *)v15 + 48LL), *((_QWORD *)v29 + 6), v30, 0LL);
    *((_DWORD *)v29 + 62) = *(_DWORD *)(*(_QWORD *)v15 + 248LL);
    *((_DWORD *)v29 + 63) = *(_DWORD *)(*(_QWORD *)v15 + 252LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 88) + 2008LL));
    v33 = *(_QWORD *)v15;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4LL) & 0x80000) != 0 )
    {
      v34 = (_QWORD *)(v33 + 32);
      if ( !*v34 )
        goto LABEL_61;
      v35 = v29 + 16;
      v36 = (_QWORD *)v34[1];
      if ( (_QWORD *)*v36 != v34 )
        __fastfail(3u);
      *v35 = v34;
      *((_QWORD *)v29 + 5) = v36;
      *v36 = v35;
      v34[1] = v35;
      v37 = *(_QWORD *)v15 + 32LL;
      v38 = *(_QWORD *)v37;
      v39 = *(_QWORD **)(*(_QWORD *)v15 + 40LL);
      if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37 || *v39 != v37 )
        __fastfail(3u);
      *v39 = v38;
      *(_QWORD *)(v38 + 8) = v39;
      v40 = (_QWORD *)(*(_QWORD *)v15 + 16LL);
      if ( !*v40 )
        goto LABEL_61;
      v41 = v29 + 8;
      v42 = *(_QWORD **)(*(_QWORD *)v15 + 24LL);
      if ( (_QWORD *)*v42 != v40 )
        __fastfail(3u);
      *v41 = v40;
      *((_QWORD *)v29 + 3) = v42;
      *v42 = v41;
      v40[1] = v41;
      v43 = *(_QWORD *)v15 + 16LL;
      v44 = *(_QWORD *)v43;
      v45 = *(_QWORD **)(*(_QWORD *)v15 + 24LL);
      if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != v43 || *v45 != v43 )
        __fastfail(3u);
    }
    else
    {
      v47 = (_QWORD *)(v33 + 32);
      if ( !*v47 )
        goto LABEL_61;
      v48 = *v47;
      v49 = (_QWORD *)v47[1];
      if ( *(_QWORD **)(*v47 + 8LL) != v47 || (_QWORD *)*v49 != v47 )
        __fastfail(3u);
      *v49 = v48;
      *(_QWORD *)(v48 + 8) = v49;
      v50 = *(_QWORD *)v15 + 16LL;
      if ( !*(_QWORD *)v50 )
        goto LABEL_61;
      v44 = *(_QWORD *)v50;
      v45 = *(_QWORD **)(*(_QWORD *)v15 + 24LL);
      if ( *(_QWORD *)(*(_QWORD *)v50 + 8LL) != v50 || *v45 != v50 )
        __fastfail(3u);
    }
    *v45 = v44;
    *(_QWORD *)(v44 + 8) = v45;
LABEL_61:
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((PVOID *)(v8 + 264));
    *(_QWORD *)v15 = v29;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 88) + 2008LL));
    goto LABEL_51;
  }
}
