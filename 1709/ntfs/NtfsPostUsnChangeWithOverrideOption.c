/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028C10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00AB848 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsReplaceFileEas @ 0x1C00AE6D0 (NtfsReplaceFileEas.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00CEF40 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0118C80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C01195F8 (NtfsSetObjectIdInternal.c)
 *     NtfsSetBasicInfo @ 0x1C013E124 (NtfsSetBasicInfo.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0141728 (NtfsCommonSetSecurityInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01489D0 (NtfsWriteUsnCloseRecord.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014CEE4 (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0151A80 (NtfsSetValidDataLengthInfo.c)
 *     NtfsFileLevelTrim @ 0x1C0159024 (NtfsFileLevelTrim.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0166E64 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsRemoveReparsePoint @ 0x1C01BC5AC (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C01D8C78 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01DC33C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C01F5FC0 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01F7618 (TxfDeleteReparsePoint.c)
 *     NtOfsMarkFileModified @ 0x1C021B540 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000E178 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     LfsQueryLastLsn @ 0x1C0103ED0 (LfsQueryLastLsn.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupPrimaryLink @ 0x1C01123D0 (NtfsLookupPrimaryLink.c)
 *     NtfsUsnTrackRanges @ 0x1C011251C (NtfsUsnTrackRanges.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C0113204 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0142E04 (NtfsFreeFcbUsnRecord.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C014BB34 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 */

void __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v7; // r15d
  __int64 v8; // rsi
  __int64 v10; // rbx
  char v11; // r14
  _QWORD *v12; // rdi
  char v13; // r12
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rbx
  _QWORD *v19; // rdi
  __int64 v20; // rax
  size_t v21; // r8
  void *v22; // rcx
  __int64 v23; // rcx
  int v24; // r8d
  int v25; // eax
  int v26; // edx
  char v27; // al
  int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // edi
  _QWORD *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 LastLsn; // rbx
  struct _ERESOURCE *v37; // rcx
  int v38; // ecx
  __int64 v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  _QWORD *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  _QWORD *v46; // rax
  _QWORD *v47; // rcx
  _QWORD *v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rdx
  _QWORD *v51; // rcx
  _QWORD *v52; // rax
  __int64 v53; // rdx
  _QWORD *v54; // rcx
  __int64 v55; // rax
  _QWORD *v56; // rax
  _QWORD *PoolWithTag; // rax
  int v58; // r8d
  int v59; // edx
  struct _ERESOURCE *v60; // rcx
  __int64 v61; // [rsp+38h] [rbp-B0h] BYREF
  int v62; // [rsp+40h] [rbp-A8h]
  PVOID v63; // [rsp+48h] [rbp-A0h]
  __int64 v64[19]; // [rsp+50h] [rbp-98h] BYREF
  bool v65; // [rsp+F0h] [rbp+8h]
  _WORD *v66; // [rsp+F0h] [rbp+8h]
  __int64 v67; // [rsp+F8h] [rbp+10h]

  v7 = a3;
  v8 = a2;
  v10 = 0LL;
  v67 = 0LL;
  v11 = 0;
  v12 = a7;
  v65 = a7 != 0LL;
  v13 = 0;
  v61 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v10 = a2;
    v67 = a2;
    v8 = *(_QWORD *)(a2 + 168);
    v61 = v8;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 && a3 )
  {
    memset(v64, 0, 0x58uLL);
    v14 = *(_QWORD *)(v8 + 304);
    if ( v14 && (v16 = *(_QWORD *)(v14 + 24)) != 0 )
    {
      v17 = *(_DWORD *)(v16 + 16);
      if ( ((v17 & 2) != 0 || (v17 & 0x10) != 0) && !a4 )
      {
LABEL_97:
        if ( v11 )
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
        if ( v13 )
        {
          if ( *(_WORD *)v8 == 1794 )
            v60 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
          else
            v60 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v60);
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
    }
    else
    {
      v15 = v7;
      v62 = v7;
      if ( (v7 & 7) != 0 && v10 && *(_WORD *)(v10 + 248) )
      {
        v15 = 16 * v7;
        v62 = 16 * v7;
      }
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v8, v15);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(v8 + 272) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          NtfsFreeFcbUsnRecord(a1, &v61);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
        }
        v11 = 0;
        goto LABEL_97;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    v11 = 1;
    v18 = v8 + 272;
    if ( *(_QWORD *)(v8 + 272) && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 && !v12 )
    {
LABEL_20:
      if ( v13 )
      {
        if ( *(_WORD *)v8 == 1794 )
          v37 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
        else
          v37 = *(struct _ERESOURCE **)(v8 + 8);
        ExReleaseResourceLite(v37);
        v13 = 0;
      }
      if ( !*(_QWORD *)v18 )
        goto LABEL_97;
      v19 = (_QWORD *)(a1 + 192);
      while ( 1 )
      {
        v20 = v19[1];
        if ( v20 == v8 )
          break;
        if ( !v20 )
        {
          v21 = 32LL;
          v22 = v19 + 1;
LABEL_26:
          memset(v22, 0, v21);
          v19[1] = v8;
          break;
        }
        v56 = (_QWORD *)*v19;
        if ( !*v19 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x5546744Eu);
          *v19 = PoolWithTag;
          v19 = PoolWithTag;
          v63 = PoolWithTag;
          v21 = 40LL;
          v22 = PoolWithTag;
          goto LABEL_26;
        }
        v19 = (_QWORD *)*v19;
        v63 = v56;
      }
      if ( !v19[2] )
      {
        if ( (v7 & 7) == 0 )
        {
LABEL_34:
          if ( (v7 & 0x3000) != 0 )
          {
            v38 = ~(v7 ^ 0x3000);
            *((_DWORD *)v19 + 6) &= v38;
            *(_DWORD *)(*(_QWORD *)(v8 + 272) + 248LL) &= v38;
          }
          v23 = *(_QWORD *)(v8 + 272);
          v24 = *(_DWORD *)(v23 + 248);
          v25 = v7 & ~(*((_DWORD *)v19 + 6) | v24);
          if ( v25 )
          {
            v26 = *(_DWORD *)(v23 + 252);
            if ( v26 )
            {
              if ( v24 )
              {
                if ( v7 != 0x80000000 )
                {
                  v58 = *((_DWORD *)v19 + 7);
                  if ( (v26 & ~(v58 | *(_DWORD *)(a1 + 232))) != 0 )
                    *((_DWORD *)v19 + 7) = v26 & ~(v58 | *(_DWORD *)(a1 + 232)) | v58;
                }
              }
            }
            *((_DWORD *)v19 + 6) |= v25;
            *((_DWORD *)v19 + 8) |= 1u;
          }
          else
          {
            v28 = *(_DWORD *)(v23 + 252);
            if ( v28
              && v24
              && v7 != 0x80000000
              && (v59 = *((_DWORD *)v19 + 7), (v28 & ~(v59 | *(_DWORD *)(a1 + 232))) != 0) )
            {
              *((_DWORD *)v19 + 7) = v28 & ~(v59 | *(_DWORD *)(a1 + 232)) | v59;
              *((_DWORD *)v19 + 8) |= 1u;
            }
            else
            {
              LOBYTE(v7) = 0;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          v11 = 0;
          v27 = *(_BYTE *)(a1 + 24);
          if ( v27 )
          {
            if ( v27 != 6 && (v7 & 0x33) != 0 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsCleanupAttributeContext(v33, v64);
              NtfsAcquireResourceExclusive(v34, v8, 1u);
              v13 = 1;
              NtfsWriteUsnJournalChanges(a1);
              NtfsCheckpointCurrentTransaction(a1);
              v35 = *(_QWORD *)(v8 + 304);
              if ( !v35 || !*(_QWORD *)(v35 + 24) )
              {
                LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v8 + 88) + 224LL));
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
                *(_QWORD *)(v8 + 208) = LastLsn;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
              }
            }
          }
          goto LABEL_97;
        }
        NtfsUsnTrackRanges(v8, v67, v7, a5, a6);
      }
      if ( (v7 & 7) != 0 && v67 && *(_WORD *)(v67 + 248) )
        v7 *= 16;
      goto LABEL_34;
    }
    if ( !v12 )
    {
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      NtfsAcquireResourceShared(v29, v8, 1u);
      v13 = 1;
      NtfsLookupPrimaryLink(a1, v8, v64, (__int64 *)&a7);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
      v11 = 1;
      v12 = a7;
    }
    if ( *(_QWORD *)v18 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 && !v65 )
    {
LABEL_50:
      *(_DWORD *)(v8 + 4) |= 0x4000u;
      goto LABEL_20;
    }
    v30 = (2 * *((unsigned __int8 *)v12 + 64) + 275) & 0xFFFFFFF8;
    v66 = ExAllocatePoolWithTag((POOL_TYPE)17, v30, 0x5546744Eu);
    memset(v66, 0, v30);
    *v66 = 1806;
    v66[1] = v30;
    *((_QWORD *)v66 + 1) = v8;
    *((_DWORD *)v66 + 52) = (__int16)v66[1] - 208;
    v66[106] = 2;
    *((_QWORD *)v66 + 27) = *(_QWORD *)(v8 + 8);
    v31 = a7;
    *((_QWORD *)v66 + 28) = *a7;
    *((_DWORD *)v66 + 64) = 0;
    v66[132] = 2 * *((unsigned __int8 *)v31 + 64);
    v66[133] = 60;
    *((_QWORD *)v66 + 6) = v66 + 28;
    *((_DWORD *)v66 + 50) |= 8u;
    ++*((_DWORD *)v66 + 1);
    memmove(v66 + 134, (char *)v31 + 66, 2 * (unsigned int)*((unsigned __int8 *)v31 + 64));
    v18 = v8 + 272;
    v32 = *(_QWORD *)(v8 + 272);
    if ( !v32 )
    {
      *(_QWORD *)v18 = v66;
      goto LABEL_50;
    }
    NtfsInitializeRangeTrackFromExistingRangeTrack(*(_QWORD *)(v32 + 48), *((_QWORD *)v66 + 6));
    *((_DWORD *)v66 + 62) = *(_DWORD *)(*(_QWORD *)v18 + 248LL);
    *((_DWORD *)v66 + 63) = *(_DWORD *)(*(_QWORD *)v18 + 252LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 88) + 2056LL));
    v39 = *(_QWORD *)v18;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4LL) & 0x80000) != 0 )
    {
      v40 = (_QWORD *)(v39 + 32);
      if ( !*v40 )
        goto LABEL_61;
      v41 = v66 + 16;
      v42 = (_QWORD *)v40[1];
      if ( (_QWORD *)*v42 != v40 )
        __fastfail(3u);
      *v41 = v40;
      *((_QWORD *)v66 + 5) = v42;
      *v42 = v41;
      v40[1] = v41;
      v43 = *(_QWORD *)v18 + 32LL;
      v44 = *(_QWORD *)v43;
      v45 = *(_QWORD **)(*(_QWORD *)v18 + 40LL);
      if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != v43 || *v45 != v43 )
        __fastfail(3u);
      *v45 = v44;
      *(_QWORD *)(v44 + 8) = v45;
      v46 = (_QWORD *)(*(_QWORD *)v18 + 16LL);
      if ( !*v46 )
        goto LABEL_61;
      v47 = v66 + 8;
      v48 = *(_QWORD **)(*(_QWORD *)v18 + 24LL);
      if ( (_QWORD *)*v48 != v46 )
        __fastfail(3u);
      *v47 = v46;
      *((_QWORD *)v66 + 3) = v48;
      *v48 = v47;
      v46[1] = v47;
      v49 = *(_QWORD *)v18 + 16LL;
      v50 = *(_QWORD *)v49;
      v51 = *(_QWORD **)(*(_QWORD *)v18 + 24LL);
      if ( *(_QWORD *)(*(_QWORD *)v49 + 8LL) != v49 || *v51 != v49 )
        __fastfail(3u);
    }
    else
    {
      v52 = (_QWORD *)(v39 + 32);
      if ( !*v52 )
        goto LABEL_61;
      v53 = *v52;
      v54 = (_QWORD *)v52[1];
      if ( *(_QWORD **)(*v52 + 8LL) != v52 || (_QWORD *)*v54 != v52 )
        __fastfail(3u);
      *v54 = v53;
      *(_QWORD *)(v53 + 8) = v54;
      v55 = *(_QWORD *)v18 + 16LL;
      if ( !*(_QWORD *)v55 )
        goto LABEL_61;
      v50 = *(_QWORD *)v55;
      v51 = *(_QWORD **)(*(_QWORD *)v18 + 24LL);
      if ( *(_QWORD *)(*(_QWORD *)v55 + 8LL) != v55 || *v51 != v55 )
        __fastfail(3u);
    }
    *v51 = v50;
    *(_QWORD *)(v50 + 8) = v51;
LABEL_61:
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((PVOID *)(v8 + 272));
    *(_QWORD *)v18 = v66;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 88) + 2056LL));
    goto LABEL_50;
  }
}
