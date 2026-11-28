/*
 * XREFs of NtfsUserFsRequest @ 0x1C00C60E0
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00C67A0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C010A84C (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     Template_q @ 0x1C003BD78 (Template_q.c)
 *     WPP_SF_qqqDD @ 0x1C003C570 (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C0041360 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00415F8 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0042EEC (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C00441C4 (NtfsWaitForRepair.c)
 *     NtfsDefragFile @ 0x1C0094000 (NtfsDefragFile.c)
 *     NtfsZeroRange @ 0x1C00962DC (NtfsZeroRange.c)
 *     NtfsIsVolumeMounted @ 0x1C009C54C (NtfsIsVolumeMounted.c)
 *     NtfsSetSparse @ 0x1C009CCE0 (NtfsSetSparse.c)
 *     NtfsOplockRequest @ 0x1C00AD5FC (NtfsOplockRequest.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE1BC (NtfsGetRetrievalPointers.c)
 *     NtfsReadUsnJournal @ 0x1C00B2720 (NtfsReadUsnJournal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00E7194 (NtfsGetVolumeBitmap.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00E8068 (NtfsSetPurgeFailureMode.c)
 *     NtfsSetCompression @ 0x1C00F8400 (NtfsSetCompression.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00F8EBC (NtfsCreateOrGetObjectId.c)
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 *     NtfsQueryStorageClasses @ 0x1C00FED50 (NtfsQueryStorageClasses.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FEE78 (NtfsWriteUsnCloseRecord.c)
 *     NtfsPrefetchFile @ 0x1C00FFAC0 (NtfsPrefetchFile.c)
 *     NtfsReadFileUsnData @ 0x1C010270C (NtfsReadFileUsnData.c)
 *     NtfsQueryFileLayout @ 0x1C0108420 (NtfsQueryFileLayout.c)
 *     NtfsGetReparsePoint @ 0x1C0108E40 (NtfsGetReparsePoint.c)
 *     NtfsQueryUsnJournal @ 0x1C0109FDC (NtfsQueryUsnJournal.c)
 *     NtfsDeleteObjectId @ 0x1C010B5B0 (NtfsDeleteObjectId.c)
 *     NtfsQueryAllocatedRanges @ 0x1C010E264 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryFileRegions @ 0x1C0113B90 (NtfsQueryFileRegions.c)
 *     NtfsGetObjectId @ 0x1C0115124 (NtfsGetObjectId.c)
 *     NtfsIsVolumeDirty @ 0x1C0116778 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C01192F8 (NtfsGetVolumeData.c)
 *     NtfsMarkHandle @ 0x1C0142848 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C01442B0 (NtfsSendFileTypeNotification.c)
 *     NtfsCorruptionHandling @ 0x1C0144C04 (NtfsCorruptionHandling.c)
 *     NtfsQueryRetrievalPointers @ 0x1C014657C (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0147C34 (NtfsSetBootloaderAccessed.c)
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 *     NtfsGetCompression @ 0x1C014980C (NtfsGetCompression.c)
 *     NtfsGetStatistics @ 0x1C014AC54 (NtfsGetStatistics.c)
 *     NtfsReadFromPlex @ 0x1C018CD7C (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0193F38 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01941EC (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0194650 (NtfsCreateUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsEncryptionFsctl @ 0x1C0195414 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C0195A8C (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01960E0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0196718 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0196988 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0197034 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01972B0 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C0197980 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0197B3C (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLockVolume @ 0x1C0197D7C (NtfsLockVolume.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0198B34 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0199190 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C019ABF0 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C019B2C8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C019B6B4 (NtfsQueryRegionInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C019BB20 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C019CAD4 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C019E1E4 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C019E4B4 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01A0B04 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsSetExtendedDasdIo @ 0x1C01A283C (NtfsSetExtendedDasdIo.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01A2924 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01A2F04 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A324C (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C01A385C (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01A3CB4 (NtfsToggleTraceVolume.c)
 *     NtfsUnlockVolume @ 0x1C01A3E00 (NtfsUnlockVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01A6790 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectId @ 0x1C01A9E38 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01AA0D0 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01B0C58 (NtfsSetReparsePoint.c)
 *     NtfsGlobalSdUpdate @ 0x1C01B3690 (NtfsGlobalSdUpdate.c)
 *     TxfFsctl @ 0x1C01D63F0 (TxfFsctl.c)
 */

__int64 __fastcall NtfsUserFsRequest(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v5; // rdx
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  char v12; // r9
  unsigned int v14; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  int v34; // r8d
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  unsigned int v40; // ebx
  unsigned int v41; // ebx
  unsigned int v42; // ebx
  __int64 v43; // rdx
  _DWORD *v44; // rcx
  unsigned int v45; // ebx
  unsigned int v46; // ebx
  unsigned int v47; // ebx
  unsigned int v48; // ebx
  unsigned int v49; // ebx
  unsigned int v50; // ebx
  unsigned int v51; // ebx
  unsigned int v52; // ebx
  unsigned int v53; // ebx
  unsigned int v54; // ebx
  unsigned int v55; // ebx
  unsigned int v56; // ebx
  unsigned int v57; // ebx
  unsigned int v58; // ebx
  unsigned int v59; // ebx
  unsigned int v60; // ebx
  unsigned int v61; // ebx
  unsigned int v62; // ebx
  unsigned int v63; // ebx
  unsigned int v64; // ebx
  unsigned int v65; // ebx
  unsigned int v66; // ebx
  unsigned int v67; // ebx
  unsigned int v68; // ebx
  unsigned int v69; // ebx
  unsigned int v70; // ebx
  unsigned int v71; // ebx
  unsigned int v72; // ebx
  unsigned int v73; // ebx
  unsigned int v74; // ebx
  unsigned int v75; // ebx
  unsigned int v76; // ebx
  unsigned int v77; // ebx
  int ActivityIdIrp; // eax
  const GUID *v79; // rcx
  int v80; // eax
  __int64 v81; // rdx
  __int64 v82; // rcx
  unsigned int v83; // ebx
  unsigned int v84; // ebx
  unsigned int v85; // ebx
  unsigned int v86; // ebx
  unsigned int v87; // ebx
  unsigned int v88; // ebx
  unsigned int v89; // ebx
  unsigned int v90; // ebx
  unsigned int v91; // ebx
  unsigned int v92; // ebx
  unsigned int v93; // ebx
  unsigned int v94; // ebx
  unsigned int v95; // ebx
  unsigned int v96; // ebx
  unsigned int v97; // ebx
  unsigned int v98; // ebx
  __int64 v99; // r8
  const GUID *v100; // [rsp+40h] [rbp-38h]
  _BYTE v101[16]; // [rsp+48h] [rbp-30h] BYREF

  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 24);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= (v6 != 590039) + 3
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
      a2,
      a1,
      *(_QWORD *)(a1 + 64),
      *(unsigned __int8 *)(v5 + 1),
      *(_DWORD *)(v5 + 24));
  }
  if ( !*(_QWORD *)(a1 + 64) )
  {
    if ( v6 == 590432 )
      return (unsigned int)NtfsGlobalCorruptionHandling(a1, a2);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1186741LL);
    v14 = -1073741808;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_62;
    v99 = 1186742LL;
    goto LABEL_248;
  }
  if ( v6 > 0x901B4 )
  {
    if ( v6 <= 0x903AB )
    {
      if ( v6 == 590763 )
      {
        v12 = 1;
        return (unsigned int)NtfsReadUsnJournal(a1, (__int64)a2, 1, v12);
      }
      if ( v6 <= 0x90277 )
      {
        if ( v6 == 590455 )
          return (unsigned int)NtfsQueryFileLayout(a1, a2);
        if ( v6 > 0x90230 )
        {
          v17 = v6 - 590388;
          if ( !v17 )
            return (unsigned int)NtfsGetRetrievalPointerBase(a1, a2);
          v18 = v17 - 4;
          if ( !v18 )
            return (unsigned int)NtfsSetPersistentVolumeState(a1, a2);
          v19 = v18 - 4;
          if ( !v19 )
            return (unsigned int)NtfsQueryPersistentVolumeState(a1);
          v20 = v19 - 4;
          if ( v20 )
          {
            v21 = v20 - 32;
            if ( !v21 )
              return (unsigned int)NtfsCorruptionHandling(a1, a2);
            if ( v21 == 16 )
              return (unsigned int)NtfsSetPurgeFailureMode(a1, a2);
            goto LABEL_59;
          }
          return (unsigned int)NtfsOplockRequest(a1, a2);
        }
        if ( v6 == 590384 )
          return (unsigned int)NtfsGetBootAreaInfo(a1, a2);
        v56 = v6 - 590316;
        if ( !v56 )
          return (unsigned int)NtfsResetVolsnapBehaviorForVolume(a1, a2);
        v57 = v56 - 8;
        if ( !v57 )
          return (unsigned int)NtfsGlobalSdUpdate(a1, a2);
        v58 = v57 - 4;
        if ( v58 )
        {
          v59 = v58 - 4;
          if ( !v59 )
          {
            v43 = (__int64)a2;
            v44 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
              return (unsigned int)NtfsLookupStreamFromCluster(a1, a2);
            return (unsigned int)NtfsPostRequest(v44, v43, 1, 0);
          }
          v60 = v59 - 4;
          if ( v60 )
          {
            if ( v60 == 4 )
              return (unsigned int)NtfsSendFileTypeNotification(a1, a2);
            goto LABEL_59;
          }
        }
        return (unsigned int)TxfFsctl(a1);
      }
      if ( v6 <= 0x90348 )
      {
        if ( v6 == 590664 )
          return (unsigned int)NtfsCheckForSection(a1, a2);
        v46 = v6 - 590468;
        if ( !v46 )
          return (unsigned int)NtfsQueryFileRegions(a1);
        v47 = v46 - 44;
        if ( v47 )
        {
          v48 = v47 - 32;
          if ( !v48 )
            return (unsigned int)NtfsWriteUsnReason(a1, a2);
          v49 = v48 - 28;
          if ( !v49 )
            return (unsigned int)NtfsQueryStorageClasses(a1, a2);
          v50 = v49 - 4;
          if ( !v50 )
            return (unsigned int)NtfsQueryRegionInfo(a1, a2);
          if ( v50 == 4 )
            return (unsigned int)NtfsUsnTrackModifiedRanges(a1);
          goto LABEL_59;
        }
        v43 = (__int64)a2;
        v44 = (_DWORD *)a1;
        if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
          return (unsigned int)NtfsScrubData(a1);
      }
      else
      {
        v29 = v6 - 590668;
        if ( !v29 )
          return (unsigned int)NtfsSparseOverAllocate(a1, a2);
        v30 = v29 - 16;
        if ( v30 )
        {
          v31 = v30 - 4;
          if ( v31 )
          {
            v32 = v31 - 28;
            if ( !v32 )
              return (unsigned int)NtfsCleanVolumeMetadata((PVOID)a1);
            v33 = v32 - 16;
            if ( !v33 )
              return (unsigned int)NtfsGetStatisticsEx(a1, a2);
            if ( v33 == 15 )
              return (unsigned int)NtfsGetFileExtentsForZeroCopy(a1, (__int64)a2);
            goto LABEL_59;
          }
          v43 = (__int64)a2;
          v44 = (_DWORD *)a1;
          if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
            return (unsigned int)NtfsQueryFileMetadataOptimization(a1);
        }
        else
        {
          v43 = (__int64)a2;
          v44 = (_DWORD *)a1;
          if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
            return (unsigned int)NtfsInitiateFileMetadataOptimization(a1);
        }
      }
      return (unsigned int)NtfsPostRequest(v44, v43, 1, 0);
    }
    if ( v6 <= 0x980C8 )
    {
      if ( v6 == 622792 )
        return (unsigned int)NtfsZeroRange(a1, (__int64)a2);
      if ( v6 <= 0x94160 )
      {
        if ( v6 == 606560 )
          return (unsigned int)TxfFsctl(a1);
        v51 = v6 - 598008;
        if ( v51 )
        {
          v52 = v51 - 4;
          if ( v52 )
          {
            v53 = v52 - 8;
            if ( !v53 )
              return (unsigned int)NtfsToggleTraceVolume(a1, a2);
            v54 = v53 - 8395;
            if ( !v54 )
              return (unsigned int)NtfsQueryAllocatedRanges(a1, a2);
            v93 = v54 - 79;
            if ( !v93 )
              return (unsigned int)NtfsReadFromPlex(a1, a2);
            if ( v93 != 42 )
              goto LABEL_59;
            return (unsigned int)TxfFsctl(a1);
          }
          a3 = 0LL;
        }
        else
        {
          LOBYTE(a3) = 1;
        }
        return (unsigned int)NtfsSetBreakOnCorrupt(a1, a2, a3);
      }
      v61 = v6 - 606572;
      if ( v61 )
      {
        v62 = v61 - 4;
        if ( v62 )
        {
          v63 = v62 - 28;
          if ( v63 )
          {
            v64 = v63 - 84;
            if ( v64 )
            {
              v65 = v64 - 4;
              if ( v65 )
              {
                if ( v65 == 128 )
                  return (unsigned int)NtfsOffloadRead(a1, a2);
                goto LABEL_59;
              }
            }
          }
        }
      }
      return (unsigned int)TxfFsctl(a1);
    }
    if ( v6 <= 0x98168 )
    {
      if ( v6 != 622952 )
      {
        v94 = v6 - 622916;
        if ( !v94 )
          return (unsigned int)TxfFsctl(a1);
        v95 = v94 - 12;
        if ( v95 )
        {
          v96 = v95 - 4;
          if ( v96 )
          {
            v97 = v96 - 4;
            if ( v97 )
            {
              v98 = v97 - 4;
              if ( v98 && v98 != 8 )
                goto LABEL_59;
              return (unsigned int)TxfFsctl(a1);
            }
          }
        }
      }
    }
    else
    {
      v38 = v6 - 622968;
      if ( v38 )
      {
        v39 = v38 - 4;
        if ( v39 )
        {
          v40 = v39 - 140;
          if ( !v40 )
            return (unsigned int)NtfsFileLevelTrim(a1, a2);
          v41 = v40 - 96;
          if ( !v41 )
            return (unsigned int)NtfsOffloadWrite(a1, a2);
          v42 = v41 - 15832;
          if ( v42 )
          {
            if ( v42 != 628 )
              goto LABEL_59;
            v43 = (__int64)a2;
            v44 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
              return (unsigned int)NtfsRepairCopies(a1, a2);
          }
          else
          {
            v43 = (__int64)a2;
            v44 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
              return (unsigned int)NtfsSetCompression(a1);
          }
          return (unsigned int)NtfsPostRequest(v44, v43, 1, 0);
        }
      }
    }
    if ( (dword_1C0078E70 & 0x800000) == 0 )
    {
      v14 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 1186577LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1186578LL);
      v34 = -1073741637;
      goto LABEL_63;
    }
    return (unsigned int)TxfFsctl(a1);
  }
  if ( v6 == 590260 )
    return (unsigned int)NtfsSetShortNameBehavior(a1, a2);
  if ( v6 > 0x9009C )
  {
    if ( v6 <= 0x900E7 )
    {
      if ( v6 == 590055 )
        return (unsigned int)NtfsCreateUsnJournal(a1);
      if ( v6 > 0x900BC )
      {
        v45 = v6 - 590016;
        if ( !v45 )
          return (unsigned int)NtfsCreateOrGetObjectId(a1);
        v68 = v45 - 4;
        if ( !v68 )
          return (unsigned int)NtfsSetSparse(a1, (__int64)a2);
        v85 = v68 - 19;
        if ( !v85 )
          return (unsigned int)NtfsSetEncryption(a1);
        v86 = v85 - 4;
        if ( !v86 )
          return (unsigned int)NtfsEncryptionFsctl(a1, a2);
        v87 = v86 - 4;
        if ( !v87 )
          return (unsigned int)NtfsWriteRawEncrypted(a1);
        if ( v87 == 4 )
          return (unsigned int)NtfsReadRawEncrypted(a1);
      }
      else
      {
        if ( v6 == 590012 )
          return (unsigned int)NtfsSetObjectIdExtendedInfo(a1, a2);
        v7 = v6 - 589984;
        if ( !v7 )
          return (unsigned int)NtfsDeleteObjectId(a1);
        v8 = v7 - 4;
        if ( !v8 )
          return (unsigned int)NtfsSetReparsePoint(a1, (int)a2);
        v9 = v8 - 4;
        if ( !v9 )
          return (unsigned int)NtfsGetReparsePoint(a1);
        v10 = v9 - 4;
        if ( !v10 )
          return (unsigned int)NtfsDeleteReparsePoint(a1);
        v11 = v10 - 7;
        if ( !v11 )
          return (unsigned int)NtfsEnumerateUsnData(a1, a2);
        if ( v11 == 8 )
        {
          v12 = 0;
          return (unsigned int)NtfsReadUsnJournal(a1, (__int64)a2, 1, v12);
        }
      }
      goto LABEL_59;
    }
    if ( v6 == 590112 )
      return (unsigned int)NtfsPrefetchFile(a1);
    if ( v6 <= 0x90120 )
    {
      v16 = v6 - 590059;
      if ( !v16 )
        return (unsigned int)NtfsReadFileUsnData(a1);
      v22 = v16 - 4;
      if ( !v22 )
        return (unsigned int)NtfsWriteUsnCloseRecord(a1, a2);
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 4;
        if ( !v24 )
          return (unsigned int)NtfsQueryUsnJournal(a1, a2);
        v67 = v24 - 4;
        if ( !v67 )
          return (unsigned int)NtfsDeleteUsnJournal(a1, a2);
        if ( v67 == 4 )
          return (unsigned int)NtfsMarkHandle(a1, a2);
        goto LABEL_59;
      }
      return (unsigned int)NtfsChangeVolumeSize(a1);
    }
    v88 = v6 - 590228;
    if ( !v88 )
      return (unsigned int)NtfsSetZeroOnDeallocate(a1);
    v89 = v88 - 4;
    if ( !v89 )
      return (unsigned int)NtfsSetRepairState(a1, a2, a3);
    v90 = v89 - 4;
    if ( !v90 )
      return (unsigned int)NtfsGetRepairState(a1, a2, a3);
    v91 = v90 - 4;
    if ( !v91 )
      return (unsigned int)NtfsWaitForRepair(a1, a2, a3);
    v92 = v91 - 8;
    if ( !v92 )
      return (unsigned int)NtfsInitiateRepair(a1, (__int64)a2);
    if ( v92 == 8 )
      return (unsigned int)NtfsChangeVolumeSize(a1);
LABEL_59:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1186727LL);
    v14 = -1073741808;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_62;
    v99 = 1186728LL;
LABEL_248:
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, v99);
LABEL_62:
    v34 = -1073741808;
LABEL_63:
    NtfsExtendedCompleteRequestInternal(a1, a2, v34, 1u, 0);
    return v14;
  }
  if ( v6 == 589980 )
    return (unsigned int)NtfsGetObjectId(a1);
  if ( v6 > 0x9003C )
  {
    if ( v6 > 0x9006F )
    {
      v25 = v6 - 589939;
      if ( !v25 )
        return (unsigned int)NtfsGetRetrievalPointers(a1, (__int64)a2);
      v55 = v25 - 1;
      if ( !v55 )
        return (unsigned int)NtfsDefragFile(a1, a2);
      v66 = v55 - 4;
      if ( !v66 )
        return (unsigned int)NtfsIsVolumeDirty(a1);
      v83 = v66 - 11;
      if ( !v83 )
        return (unsigned int)NtfsSetExtendedDasdIo(a1, a2);
      v84 = v83 - 12;
      if ( !v84 )
        return (unsigned int)NtfsFindFilesOwnedBySid(a1);
      if ( v84 == 9 )
        return (unsigned int)NtfsSetObjectId(a1);
      goto LABEL_59;
    }
    if ( v6 == 589935 )
      return (unsigned int)NtfsGetVolumeBitmap(a1);
    v26 = v6 - 589903;
    if ( !v26 )
      return (unsigned int)NtfsSetBootloaderAccessed(a1, a2);
    v27 = v26 - 1;
    if ( v27 )
    {
      v28 = v27 - 12;
      if ( v28 )
      {
        v74 = v28 - 4;
        if ( !v74 )
          return (unsigned int)NtfsGetStatistics(a1, a2);
        v75 = v74 - 4;
        if ( !v75 )
          return (unsigned int)NtfsGetVolumeData(a1);
        if ( v75 == 4 )
          return (unsigned int)NtfsGetMftRecord(a1, a2);
        goto LABEL_59;
      }
    }
    return (unsigned int)NtfsOplockRequest(a1, a2);
  }
  if ( v6 == 589884 )
    return (unsigned int)NtfsGetCompression(a1);
  if ( v6 <= 0x90018 )
  {
    if ( v6 == 589848 )
      return (unsigned int)NtfsLockVolume(a1);
    v35 = v6 - 589824;
    if ( v35 )
    {
      v36 = v35 - 4;
      if ( v36 )
      {
        v37 = v36 - 4;
        if ( v37 )
        {
          v76 = v37 - 4;
          if ( v76 )
          {
            v77 = v76 - 4;
            if ( v77 )
            {
              if ( v77 != 4 )
                goto LABEL_59;
            }
          }
        }
      }
    }
    return (unsigned int)NtfsOplockRequest(a1, a2);
  }
  v69 = v6 - 589852;
  if ( !v69 )
    return (unsigned int)NtfsUnlockVolume(a1, a2);
  v70 = v69 - 4;
  if ( v70 )
  {
    v71 = v70 - 8;
    if ( !v71 )
      return (unsigned int)NtfsIsVolumeMounted(a1, a2);
    v72 = v71 - 4;
    if ( !v72 )
    {
      v14 = 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
      return v14;
    }
    v73 = v72 - 4;
    if ( !v73 )
      return (unsigned int)NtfsMarkVolumeDirty(a1, a2);
    if ( v73 == 11 )
      return (unsigned int)NtfsQueryRetrievalPointers(a1, a2);
    goto LABEL_59;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    v43 = (__int64)a2;
    v44 = (_DWORD *)a1;
    return (unsigned int)NtfsPostRequest(v44, v43, 1, 0);
  }
  if ( (dword_1C0078E70 & 0x4000000) != 0 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, v101);
    v79 = (const GUID *)v101;
    if ( ActivityIdIrp < 0 )
      v79 = 0LL;
    v100 = v79;
  }
  v80 = NtfsDismountVolume((PVOID)a1);
  v14 = v80;
  if ( (dword_1C0078E70 & 0x4000000) != 0 && v80 < 0 && (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
    Template_q(v82, v81, v100, v80);
  return v14;
}
