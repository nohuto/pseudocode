/*
 * XREFs of NtfsUserFsRequest @ 0x1C00B6EE4
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00B6AD0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0133D84 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0q @ 0x1C0041AE0 (McTemplateK0q.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0041F24 (NtfsQueryDirectAccessExtents.c)
 *     WPP_SF_qqqDD @ 0x1C0043FCC (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C0047774 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C0047A20 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C00492B0 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C004A550 (NtfsWaitForRepair.c)
 *     NtfsQueryFileLayout @ 0x1C00A0008 (NtfsQueryFileLayout.c)
 *     NtfsGetVolumeBitmap @ 0x1C00A25CC (NtfsGetVolumeBitmap.c)
 *     NtfsDefragFile @ 0x1C00A3204 (NtfsDefragFile.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C00A6690 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsQueryStorageClasses @ 0x1C00A6858 (NtfsQueryStorageClasses.c)
 *     NtfsPrefetchFile @ 0x1C00B3A50 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00B4098 (NtfsSetPurgeFailureMode.c)
 *     NtfsOplockRequest @ 0x1C00B5084 (NtfsOplockRequest.c)
 *     NtfsQueryUsnJournal @ 0x1C00B5664 (NtfsQueryUsnJournal.c)
 *     NtfsGetReparsePoint @ 0x1C00B58F8 (NtfsGetReparsePoint.c)
 *     NtfsReadFileUsnData @ 0x1C00B5F2C (NtfsReadFileUsnData.c)
 *     NtfsReadUsnJournal @ 0x1C00B8600 (NtfsReadUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 *     NtfsGetRetrievalPointers @ 0x1C0106AE4 (NtfsGetRetrievalPointers.c)
 *     NtfsSetSparse @ 0x1C01133AC (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     NtfsZeroRange @ 0x1C0114DB8 (NtfsZeroRange.c)
 *     NtfsSetReparsePoint @ 0x1C01182F8 (NtfsSetReparsePoint.c)
 *     NtfsDeleteObjectId @ 0x1C0118A44 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C0118B90 (NtfsGetObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0118FB8 (NtfsCreateOrGetObjectId.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01489D0 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0148D68 (NtfsQueryAllocatedRanges.c)
 *     NtfsMarkHandle @ 0x1C014C5E0 (NtfsMarkHandle.c)
 *     NtfsQueryFileRegions @ 0x1C014D1E4 (NtfsQueryFileRegions.c)
 *     NtfsOffloadRead @ 0x1C014D70C (NtfsOffloadRead.c)
 *     TxfFsctl @ 0x1C0150C94 (TxfFsctl.c)
 *     NtfsGetVolumeData @ 0x1C01513D8 (NtfsGetVolumeData.c)
 *     NtfsGetCompression @ 0x1C0151910 (NtfsGetCompression.c)
 *     NtfsIsVolumeDirty @ 0x1C0151C48 (NtfsIsVolumeDirty.c)
 *     NtfsIsVolumeMounted @ 0x1C0152948 (NtfsIsVolumeMounted.c)
 *     NtfsFileLevelTrim @ 0x1C0159024 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C015A150 (NtfsSendFileTypeNotification.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     NtfsQueryRetrievalPointers @ 0x1C015C200 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C015C614 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C015CA00 (NtfsCorruptionHandling.c)
 *     NtfsGetStatistics @ 0x1C0164078 (NtfsGetStatistics.c)
 *     NtfsLockVolume @ 0x1C016C160 (NtfsLockVolume.c)
 *     NtfsSetExtendedDasdIo @ 0x1C016DB48 (NtfsSetExtendedDasdIo.c)
 *     NtfsUnlockVolume @ 0x1C016DD58 (NtfsUnlockVolume.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsReadFromPlex @ 0x1C01BF8D8 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01C5EFC (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01C61BC (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01C663C (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C01C6B90 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C01C72A0 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C78E4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01C7F28 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01C81C4 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01C88A4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01C8B48 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C01C9244 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01C9400 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01C9AA8 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01CA07C (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01CBB2C (NtfsQueryBadRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01CC9C0 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01CD0B0 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C01CD4A8 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01CD918 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01CDC78 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C01CF028 (NtfsRepairCopies.c)
 *     NtfsScrubData @ 0x1C01D072C (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01D2684 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01D278C (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01D50D4 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01D566C (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D59BC (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C01D5FFC (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01D6450 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01D8C78 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectId @ 0x1C01DBE04 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01DC0A8 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsGlobalSdUpdate @ 0x1C01E2D44 (NtfsGlobalSdUpdate.c)
 */

__int64 __fastcall NtfsUserFsRequest(_QWORD *StartContext, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v14; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  int v21; // r8d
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
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  unsigned int v40; // ebx
  unsigned int v41; // ebx
  unsigned int v42; // ebx
  unsigned int v43; // ebx
  unsigned int v44; // ebx
  unsigned int v45; // ebx
  __int64 v46; // rdx
  char *v47; // rcx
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
  unsigned int v78; // ebx
  unsigned int v79; // ebx
  unsigned int v80; // ebx
  unsigned int v81; // ebx
  unsigned int v82; // ebx
  unsigned int v83; // ebx
  unsigned int v84; // ebx
  unsigned int v85; // ebx
  int ActivityIdIrp; // eax
  const GUID *v87; // rcx
  int v88; // eax
  __int64 v89; // rdx
  __int64 v90; // rcx
  unsigned int v91; // ebx
  unsigned int v92; // ebx
  unsigned int v93; // ebx
  unsigned int v94; // ebx
  unsigned int v95; // ebx
  unsigned int v96; // ebx
  unsigned int v97; // ebx
  unsigned int v98; // ebx
  unsigned int v99; // ebx
  unsigned int v100; // ebx
  unsigned int v101; // ebx
  __int64 v102; // r8
  const GUID *v103; // [rsp+40h] [rbp-38h]
  _BYTE v104[16]; // [rsp+48h] [rbp-30h] BYREF

  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_DWORD *)(v6 + 24);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= (unsigned int)(v7 != 590039) + 3
    && (!StartContext || (*((_DWORD *)StartContext + 3) & 0x100000) == 0) )
  {
    WPP_SF_qqqDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
      a2,
      StartContext,
      StartContext[8],
      *(unsigned __int8 *)(v6 + 1),
      *(_DWORD *)(v6 + 24));
  }
  if ( !StartContext[8] )
  {
    if ( v7 == 590432 )
      return (unsigned int)NtfsGlobalCorruptionHandling(StartContext, a2);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1186762LL);
    v14 = -1073741808;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v102 = 1186763LL;
    goto LABEL_257;
  }
  if ( v7 > 0x901F4 )
  {
    if ( v7 > 0x903F0 )
    {
      if ( v7 > 0x980C8 )
      {
        if ( v7 <= 0x98168 )
        {
          if ( v7 != 622952 )
          {
            v92 = v7 - 622916;
            if ( !v92 )
              return (unsigned int)TxfFsctl((int)StartContext);
            v98 = v92 - 12;
            if ( v98 )
            {
              v99 = v98 - 4;
              if ( v99 )
              {
                v100 = v99 - 4;
                if ( v100 )
                {
                  v101 = v100 - 4;
                  if ( v101 && v101 != 8 )
                    goto LABEL_31;
                  return (unsigned int)TxfFsctl((int)StartContext);
                }
              }
            }
          }
        }
        else
        {
          v41 = v7 - 622968;
          if ( v41 )
          {
            v42 = v41 - 4;
            if ( v42 )
            {
              v43 = v42 - 140;
              if ( !v43 )
                return (unsigned int)NtfsFileLevelTrim(StartContext, a2);
              v44 = v43 - 96;
              if ( !v44 )
                return (unsigned int)NtfsOffloadWrite(StartContext, a2);
              v45 = v44 - 15832;
              if ( v45 )
              {
                if ( v45 != 628 )
                  goto LABEL_31;
                v46 = (__int64)a2;
                v47 = (char *)StartContext;
                if ( (StartContext[1] & 1) != 0 )
                  return (unsigned int)NtfsRepairCopies(StartContext, a2);
              }
              else
              {
                v46 = (__int64)a2;
                v47 = (char *)StartContext;
                if ( (StartContext[1] & 1) != 0 )
                  return (unsigned int)NtfsSetCompression((int)StartContext);
              }
              return (unsigned int)NtfsPostRequest(v47, v46, 1, 0);
            }
          }
        }
        if ( (dword_1C00841F0 & 0x800000) == 0 )
        {
          v14 = -1073741637;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1186586LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)StartContext, 3221225659LL, 1186587LL);
          v21 = -1073741637;
          goto LABEL_35;
        }
        return (unsigned int)TxfFsctl((int)StartContext);
      }
      if ( v7 == 622792 )
        return (unsigned int)NtfsZeroRange((_DWORD)StartContext);
      if ( v7 <= 0x94160 )
      {
        if ( v7 == 606560 )
          return (unsigned int)TxfFsctl((int)StartContext);
        v59 = v7 - 598008;
        if ( v59 )
        {
          v60 = v59 - 4;
          if ( v60 )
          {
            v61 = v60 - 8;
            if ( !v61 )
              return (unsigned int)NtfsToggleTraceVolume(StartContext, a2);
            v62 = v61 - 8395;
            if ( !v62 )
              return (unsigned int)NtfsQueryAllocatedRanges(StartContext, a2);
            v91 = v62 - 79;
            if ( !v91 )
              return (unsigned int)NtfsReadFromPlex((int)StartContext, a2);
            if ( v91 != 42 )
              goto LABEL_31;
            return (unsigned int)TxfFsctl((int)StartContext);
          }
          a3 = 0LL;
        }
        else
        {
          LOBYTE(a3) = 1;
        }
        return (unsigned int)NtfsSetBreakOnCorrupt(StartContext, a2, a3);
      }
      v72 = v7 - 606572;
      if ( v72 )
      {
        v78 = v72 - 4;
        if ( v78 )
        {
          v79 = v78 - 28;
          if ( v79 )
          {
            v80 = v79 - 84;
            if ( v80 )
            {
              v81 = v80 - 4;
              if ( v81 )
              {
                if ( v81 == 128 )
                  return (unsigned int)NtfsOffloadRead(StartContext, a2);
                goto LABEL_31;
              }
            }
          }
        }
      }
    }
    else
    {
      if ( v7 == 590832 )
        return (unsigned int)NtfsSetDaxAllocAlignmentHint(StartContext, a2);
      if ( v7 > 0x902D0 )
      {
        if ( v7 > 0x90360 )
        {
          v54 = v7 - 590716;
          if ( !v54 )
            return (unsigned int)NtfsCleanVolumeMetadata(StartContext, a2);
          v55 = v54 - 16;
          if ( !v55 )
            return (unsigned int)NtfsGetStatisticsEx(StartContext, a2);
          v56 = v55 - 15;
          if ( !v56 )
            return (unsigned int)NtfsQueryDirectAccessExtents((__int64)StartContext, (__int64)a2);
          v57 = v56 - 16;
          if ( !v57 )
          {
            LOBYTE(a4) = 1;
            LOBYTE(a3) = 1;
            return (unsigned int)NtfsReadUsnJournal(StartContext, a2, a3, a4);
          }
          v58 = v57 - 41;
          if ( !v58 )
            return (unsigned int)NtfsQueryVolumeNumaInfo(StartContext, a2);
          if ( v58 == 24 )
            return (unsigned int)NtfsQueryBadRanges(StartContext, a2);
          goto LABEL_31;
        }
        if ( v7 == 590688 )
        {
          v46 = (__int64)a2;
          v47 = (char *)StartContext;
          if ( (StartContext[1] & 1) != 0 )
            return (unsigned int)NtfsQueryFileMetadataOptimization((int)StartContext);
        }
        else
        {
          v36 = v7 - 590572;
          if ( !v36 )
            return (unsigned int)NtfsQueryStorageClasses((__int64)StartContext, a2);
          v37 = v36 - 4;
          if ( !v37 )
            return (unsigned int)NtfsQueryRegionInfo(StartContext, a2);
          v38 = v37 - 4;
          if ( !v38 )
            return (unsigned int)NtfsUsnTrackModifiedRanges(StartContext, a2);
          v39 = v38 - 84;
          if ( !v39 )
            return (unsigned int)NtfsCheckForSection(StartContext, a2);
          v40 = v39 - 4;
          if ( !v40 )
            return (unsigned int)NtfsSparseOverAllocate(StartContext, a2);
          if ( v40 != 16 )
            goto LABEL_31;
          v46 = (__int64)a2;
          v47 = (char *)StartContext;
          if ( (StartContext[1] & 1) != 0 )
            return (unsigned int)NtfsInitiateFileMetadataOptimization((int)StartContext);
        }
        return (unsigned int)NtfsPostRequest(v47, v46, 1, 0);
      }
      if ( v7 == 590544 )
        return (unsigned int)NtfsWriteUsnReason(StartContext, a2);
      if ( v7 > 0x9023C )
      {
        v16 = v7 - 590400;
        if ( !v16 )
          return (unsigned int)NtfsOplockRequest((__int64)StartContext, a2);
        v17 = v16 - 32;
        if ( !v17 )
          return (unsigned int)NtfsCorruptionHandling(StartContext, a2);
        v18 = v17 - 16;
        if ( !v18 )
          return (unsigned int)NtfsSetPurgeFailureMode(StartContext, (__int64)a2);
        v19 = v18 - 7;
        if ( !v19 )
          return (unsigned int)NtfsQueryFileLayout((__int64)StartContext, (__int64)a2);
        v20 = v19 - 13;
        if ( !v20 )
          return (unsigned int)NtfsQueryFileRegions(StartContext, a2);
        if ( v20 != 44 )
          goto LABEL_31;
        v46 = (__int64)a2;
        v47 = (char *)StartContext;
        if ( (StartContext[1] & 1) != 0 )
          return (unsigned int)NtfsScrubData(StartContext, a2);
        return (unsigned int)NtfsPostRequest(v47, v46, 1, 0);
      }
      if ( v7 == 590396 )
        return (unsigned int)NtfsQueryPersistentVolumeState(StartContext, a2);
      v82 = v7 - 590328;
      if ( v82 )
      {
        v83 = v82 - 4;
        if ( !v83 )
        {
          v46 = (__int64)a2;
          v47 = (char *)StartContext;
          if ( (StartContext[1] & 1) != 0 )
            return (unsigned int)NtfsLookupStreamFromCluster(StartContext, a2);
          return (unsigned int)NtfsPostRequest(v47, v46, 1, 0);
        }
        v84 = v83 - 4;
        if ( v84 )
        {
          v85 = v84 - 4;
          if ( !v85 )
            return (unsigned int)NtfsSendFileTypeNotification(StartContext, a2);
          v96 = v85 - 44;
          if ( !v96 )
            return (unsigned int)NtfsGetBootAreaInfo(StartContext, a2);
          v97 = v96 - 4;
          if ( !v97 )
            return (unsigned int)NtfsGetRetrievalPointerBase(StartContext, a2);
          if ( v97 == 4 )
            return (unsigned int)NtfsSetPersistentVolumeState(StartContext, a2);
          goto LABEL_31;
        }
      }
    }
    return (unsigned int)TxfFsctl((int)StartContext);
  }
  if ( v7 == 590324 )
    return (unsigned int)NtfsGlobalSdUpdate(StartContext, a2);
  if ( v7 > 0x900A0 )
  {
    if ( v7 <= 0x900EF )
    {
      if ( v7 == 590063 )
        return (unsigned int)NtfsWriteUsnCloseRecord(StartContext, a2);
      if ( v7 > 0x900C4 )
      {
        v22 = v7 - 590039;
        if ( !v22 )
          return (unsigned int)NtfsSetEncryption((int)StartContext);
        v23 = v22 - 4;
        if ( !v23 )
          return (unsigned int)NtfsEncryptionFsctl(StartContext, a2);
        v24 = v23 - 4;
        if ( !v24 )
          return (unsigned int)NtfsWriteRawEncrypted((int)StartContext);
        v25 = v24 - 4;
        if ( !v25 )
          return (unsigned int)NtfsReadRawEncrypted((int)StartContext);
        v26 = v25 - 4;
        if ( !v26 )
          return (unsigned int)NtfsCreateUsnJournal(StartContext, a2);
        if ( v26 == 4 )
          return (unsigned int)NtfsReadFileUsnData((__int64)StartContext, (__int64)a2, a3, a4);
      }
      else
      {
        if ( v7 == 590020 )
          return (unsigned int)NtfsSetSparse((int)StartContext);
        v8 = v7 - 589988;
        if ( !v8 )
          return (unsigned int)NtfsSetReparsePoint((int)StartContext, (int)a2);
        v9 = v8 - 4;
        if ( !v9 )
          return (unsigned int)NtfsGetReparsePoint((__int64)StartContext, (__int64)a2, a3, a4);
        v10 = v9 - 4;
        if ( !v10 )
          return (unsigned int)NtfsDeleteReparsePoint((int)StartContext);
        v11 = v10 - 7;
        if ( !v11 )
          return (unsigned int)NtfsEnumerateUsnData(StartContext, a2);
        v12 = v11 - 8;
        if ( !v12 )
        {
          a4 = 0LL;
          LOBYTE(a3) = 1;
          return (unsigned int)NtfsReadUsnJournal(StartContext, a2, a3, a4);
        }
        v53 = v12 - 1;
        if ( !v53 )
          return (unsigned int)NtfsSetObjectIdExtendedInfo(StartContext, a2);
        if ( v53 == 4 )
          return (unsigned int)NtfsCreateOrGetObjectId(StartContext, a2);
      }
      goto LABEL_31;
    }
    if ( v7 <= 0x90198 )
    {
      if ( v7 == 590232 )
        return (unsigned int)NtfsSetRepairState((__int64)StartContext, a2, a3, a4);
      v27 = v7 - 590064;
      if ( v27 )
      {
        v28 = v27 - 4;
        if ( !v28 )
          return (unsigned int)NtfsQueryUsnJournal((__int64)StartContext, a2, a3, a4);
        v32 = v28 - 4;
        if ( !v32 )
          return (unsigned int)NtfsDeleteUsnJournal(StartContext, a2);
        v33 = v32 - 4;
        if ( !v33 )
          return (unsigned int)NtfsMarkHandle(StartContext, a2);
        v34 = v33 - 36;
        if ( !v34 )
          return (unsigned int)NtfsPrefetchFile((__int64)StartContext, (__int64)a2);
        if ( v34 == 116 )
          return (unsigned int)NtfsSetZeroOnDeallocate(StartContext, a2);
        goto LABEL_31;
      }
      return (unsigned int)NtfsChangeVolumeSize((int)StartContext);
    }
    v73 = v7 - 590236;
    if ( !v73 )
      return (unsigned int)NtfsGetRepairState((__int64)StartContext, a2, a3, a4);
    v74 = v73 - 4;
    if ( !v74 )
      return (unsigned int)NtfsWaitForRepair((__int64)StartContext, a2, a3, a4);
    v75 = v74 - 8;
    if ( !v75 )
      return (unsigned int)NtfsInitiateRepair((__int64)StartContext, (__int64)a2);
    v76 = v75 - 8;
    if ( !v76 )
      return (unsigned int)NtfsChangeVolumeSize((int)StartContext);
    v77 = v76 - 4;
    if ( !v77 )
      return (unsigned int)NtfsSetShortNameBehavior(StartContext, a2);
    if ( v77 == 56 )
      return (unsigned int)NtfsResetVolsnapBehaviorForVolume((__int64)StartContext, a2, a3, a4);
LABEL_31:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1186748LL);
    v14 = -1073741808;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v102 = 1186749LL;
LABEL_257:
    NtfsStatusTraceAndDebugInternal((__int64)StartContext, 3221225488LL, v102);
LABEL_34:
    v21 = -1073741808;
LABEL_35:
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, v21, a4, 0);
    return v14;
  }
  if ( v7 == 589984 )
    return (unsigned int)NtfsDeleteObjectId((_DWORD)StartContext);
  if ( v7 > 0x9004F )
  {
    if ( v7 > 0x90073 )
    {
      v35 = v7 - 589940;
      if ( !v35 )
        return (unsigned int)NtfsDefragFile((__int64)StartContext, (__int64)a2);
      v63 = v35 - 4;
      if ( !v63 )
        return (unsigned int)NtfsIsVolumeDirty(StartContext, a2);
      v64 = v63 - 11;
      if ( !v64 )
        return (unsigned int)NtfsSetExtendedDasdIo(StartContext, a2);
      v65 = v64 - 12;
      if ( !v65 )
        return (unsigned int)NtfsFindFilesOwnedBySid((int)StartContext);
      v66 = v65 - 9;
      if ( !v66 )
        return (unsigned int)NtfsSetObjectId(StartContext, a2);
      if ( v66 == 4 )
        return (unsigned int)NtfsGetObjectId(StartContext, a2);
      goto LABEL_31;
    }
    if ( v7 == 589939 )
      return (unsigned int)NtfsGetRetrievalPointers(StartContext, a2);
    v48 = v7 - 589904;
    if ( v48 )
    {
      v49 = v48 - 12;
      if ( v49 )
      {
        v50 = v49 - 4;
        if ( !v50 )
          return (unsigned int)NtfsGetStatistics(StartContext, a2);
        v51 = v50 - 4;
        if ( !v51 )
          return (unsigned int)NtfsGetVolumeData(StartContext, a2);
        v52 = v51 - 4;
        if ( !v52 )
          return (unsigned int)NtfsGetMftRecord(StartContext, a2);
        if ( v52 == 7 )
          return (unsigned int)NtfsGetVolumeBitmap((__int64)StartContext, (__int64)a2);
        goto LABEL_31;
      }
    }
    return (unsigned int)NtfsOplockRequest((__int64)StartContext, a2);
  }
  if ( v7 == 589903 )
    return (unsigned int)NtfsSetBootloaderAccessed(StartContext, a2);
  if ( v7 <= 0x9001C )
  {
    if ( v7 == 589852 )
      return (unsigned int)NtfsUnlockVolume(StartContext, a2);
    v29 = v7 - 589824;
    if ( v29 )
    {
      v30 = v29 - 4;
      if ( v30 )
      {
        v31 = v30 - 4;
        if ( v31 )
        {
          v93 = v31 - 4;
          if ( v93 )
          {
            v94 = v93 - 4;
            if ( v94 )
            {
              v95 = v94 - 4;
              if ( v95 )
              {
                if ( v95 == 4 )
                  return (unsigned int)NtfsLockVolume(StartContext, a2);
                goto LABEL_31;
              }
            }
          }
        }
      }
    }
    return (unsigned int)NtfsOplockRequest((__int64)StartContext, a2);
  }
  v67 = v7 - 589856;
  if ( v67 )
  {
    v68 = v67 - 8;
    if ( !v68 )
      return (unsigned int)NtfsIsVolumeMounted(StartContext, a2);
    v69 = v68 - 4;
    if ( !v69 )
    {
      v14 = 0;
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, 0, a4, 1);
      return v14;
    }
    v70 = v69 - 4;
    if ( !v70 )
      return (unsigned int)NtfsMarkVolumeDirty(StartContext, a2);
    v71 = v70 - 11;
    if ( !v71 )
      return (unsigned int)NtfsQueryRetrievalPointers(StartContext, a2);
    if ( v71 == 1 )
      return (unsigned int)NtfsGetCompression((int)StartContext);
    goto LABEL_31;
  }
  if ( (StartContext[1] & 1) == 0 )
  {
    v46 = (__int64)a2;
    v47 = (char *)StartContext;
    return (unsigned int)NtfsPostRequest(v47, v46, 1, 0);
  }
  ActivityIdIrp = IoGetActivityIdIrp(a2, v104);
  v87 = (const GUID *)v104;
  if ( ActivityIdIrp < 0 )
    v87 = 0LL;
  v103 = v87;
  v88 = NtfsDismountVolume(StartContext, a2);
  v14 = v88;
  if ( v88 < 0 && (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
    McTemplateK0q(v90, v89, v103, v88);
  return v14;
}
