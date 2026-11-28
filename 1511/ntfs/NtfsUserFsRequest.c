/*
 * XREFs of NtfsUserFsRequest @ 0x1C00D7D54
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00D79C0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0101074 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003C0F4 (NtfsGetFileExtentsForZeroCopy.c)
 *     Template_q @ 0x1C003D2B8 (Template_q.c)
 *     NtfsGetRepairState @ 0x1C0041410 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00416A8 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0042EFC (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C0043FD8 (NtfsWaitForRepair.c)
 *     NtfsZeroRange @ 0x1C008F000 (NtfsZeroRange.c)
 *     NtfsQueryFileLayout @ 0x1C00936FC (NtfsQueryFileLayout.c)
 *     NtfsPrefetchFile @ 0x1C00A5840 (NtfsPrefetchFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00B24B8 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00B8EFC (NtfsGetRetrievalPointers.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00C0148 (NtfsSetPurgeFailureMode.c)
 *     NtfsReadUsnJournal @ 0x1C00D8410 (NtfsReadUsnJournal.c)
 *     NtfsReadFileUsnData @ 0x1C00D947C (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C00D9B48 (NtfsGetReparsePoint.c)
 *     NtfsQueryUsnJournal @ 0x1C00DA770 (NtfsQueryUsnJournal.c)
 *     NtfsDeleteObjectId @ 0x1C00EBF84 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C00EC0CC (NtfsGetObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00EC4F0 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetSparse @ 0x1C00F7A70 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 *     NtfsQueryAllocatedRanges @ 0x1C00FB4F4 (NtfsQueryAllocatedRanges.c)
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsOplockRequest @ 0x1C0100A28 (NtfsOplockRequest.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C010468C (NtfsWriteUsnCloseRecord.c)
 *     NtfsDefragFile @ 0x1C0104C9C (NtfsDefragFile.c)
 *     NtfsQueryFileRegions @ 0x1C01050BC (NtfsQueryFileRegions.c)
 *     NtfsIsVolumeDirty @ 0x1C0105494 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C0105878 (NtfsGetVolumeData.c)
 *     NtfsQueryStorageClasses @ 0x1C0106384 (NtfsQueryStorageClasses.c)
 *     NtfsDeleteUsnJournal @ 0x1C01064AC (NtfsDeleteUsnJournal.c)
 *     NtfsGetCompression @ 0x1C0106DF8 (NtfsGetCompression.c)
 *     NtfsMarkHandle @ 0x1C011F5B4 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x1C0120368 (NtfsCorruptionHandling.c)
 *     NtfsFileLevelTrim @ 0x1C0120A7C (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C01246B8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0124CA4 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01261D4 (NtfsSetBootloaderAccessed.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     TxfFsctl @ 0x1C0141A24 (TxfFsctl.c)
 *     NtfsGetStatistics @ 0x1C0143D20 (NtfsGetStatistics.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C0144EA4 (NtfsQueryPersistentVolumeState.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0146D58 (NtfsSetExtendedDasdIo.c)
 *     NtfsIsVolumeMounted @ 0x1C0146E58 (NtfsIsVolumeMounted.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01481B8 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsReadFromPlex @ 0x1C0193D14 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0199DF0 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C019A0A4 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C019A504 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C019AA4C (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C019B07C (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C019B6D0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C019BC40 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C019BEB0 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C019C55C (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C019C7D8 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C019CEA8 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C019D064 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLockVolume @ 0x1C019D678 (NtfsLockVolume.c)
 *     NtfsLookupStreamFromCluster @ 0x1C019E42C (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C019E9F8 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01A03A8 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryRegionInfo @ 0x1C01A0A88 (NtfsQueryRegionInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01A0EF4 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C01A1ECC (NtfsRepairCopies.c)
 *     NtfsScrubData @ 0x1C01A35EC (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01A559C (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01A71CC (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01A76D8 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A7A20 (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C01A7FD4 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01A8780 (NtfsToggleTraceVolume.c)
 *     NtfsUnlockVolume @ 0x1C01A88C8 (NtfsUnlockVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01AA9A4 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectId @ 0x1C01ADB18 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01ADDB0 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01B40A8 (NtfsSetReparsePoint.c)
 *     NtfsGlobalSdUpdate @ 0x1C01B56E0 (NtfsGlobalSdUpdate.c)
 */

__int64 __fastcall NtfsUserFsRequest(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _IRP *v5; // rsi
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v13; // ebx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  int v26; // r8d
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  _DWORD *v41; // rcx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned int v62; // ecx
  unsigned int v63; // ecx
  unsigned int v64; // ecx
  unsigned int v65; // ecx
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  unsigned int v73; // ecx
  unsigned int v74; // ecx
  int ActivityIdIrp; // eax
  const GUID *v76; // rcx
  int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // rcx
  unsigned int v80; // ecx
  unsigned int v81; // ecx
  unsigned int v82; // ecx
  unsigned int v83; // ecx
  unsigned int v84; // ecx
  unsigned int v85; // ecx
  unsigned int v86; // ecx
  unsigned int v87; // ecx
  unsigned int v88; // ecx
  unsigned int v89; // ecx
  unsigned int v90; // ecx
  unsigned int v91; // ecx
  unsigned int v92; // ecx
  unsigned int v93; // ecx
  unsigned int v94; // ecx
  unsigned int v95; // ecx
  int v96; // r8d
  int v97; // [rsp+20h] [rbp-48h]
  const GUID *v98; // [rsp+30h] [rbp-38h]
  _BYTE v99[16]; // [rsp+38h] [rbp-30h] BYREF

  v5 = a2;
  v6 = *(_DWORD *)(*((_QWORD *)a2 + 23) + 24LL);
  if ( !*(_QWORD *)(a1 + 64) )
  {
    if ( v6 == 590432 )
      return (unsigned int)NtfsGlobalCorruptionHandling(a1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1186276);
    v13 = -1073741808;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_45;
    v96 = 1186277;
    goto LABEL_247;
  }
  if ( v6 > 0x901B4 )
  {
    if ( v6 > 0x91FF8 )
    {
      if ( v6 > 0x98144 )
      {
        if ( v6 <= 0x98178 )
        {
          if ( v6 != 622968 )
          {
            v91 = v6 - 622928;
            if ( v91 )
            {
              v92 = v91 - 4;
              if ( v92 )
              {
                v93 = v92 - 4;
                if ( v93 )
                {
                  v94 = v93 - 4;
                  if ( !v94 )
                    return (unsigned int)TxfFsctl(a1);
                  v95 = v94 - 8;
                  if ( !v95 )
                    return (unsigned int)TxfFsctl(a1);
                  if ( v95 != 4 )
                    goto LABEL_42;
                }
              }
            }
          }
        }
        else
        {
          v37 = v6 - 622972;
          if ( v37 )
          {
            v38 = v37 - 140;
            if ( !v38 )
              return (unsigned int)NtfsFileLevelTrim(a1);
            v39 = v38 - 96;
            if ( !v39 )
              return (unsigned int)NtfsOffloadWrite(a1);
            v40 = v39 - 15832;
            if ( v40 )
            {
              if ( v40 != 628 )
                goto LABEL_42;
              v41 = (_DWORD *)a1;
              if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
                return (unsigned int)NtfsRepairCopies(a1, (_DWORD)a2);
            }
            else
            {
              v41 = (_DWORD *)a1;
              if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
                return (unsigned int)NtfsSetCompression(a1);
            }
            return (unsigned int)NtfsPostRequest(v41, (__int64)a2, 1, 0);
          }
        }
        if ( (dword_1C0073F50 & 0x800000) == 0 )
        {
          v13 = -1073741637;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741637, 1186112);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1186113);
          v26 = -1073741637;
          goto LABEL_46;
        }
        return (unsigned int)TxfFsctl(a1);
      }
      if ( v6 == 622916 )
        return (unsigned int)TxfFsctl(a1);
      if ( v6 > 0x9416C )
      {
        v48 = v6 - 606576;
        if ( v48 )
        {
          v49 = v48 - 28;
          if ( v49 )
          {
            v50 = v49 - 84;
            if ( v50 )
            {
              v51 = v50 - 4;
              if ( v51 )
              {
                v52 = v51 - 128;
                if ( !v52 )
                  return (unsigned int)NtfsOffloadRead(a1);
                if ( v52 == 15972 )
                  return (unsigned int)NtfsZeroRange(a1, (__int64)a2, a3, a4);
                goto LABEL_42;
              }
            }
          }
        }
        return (unsigned int)TxfFsctl(a1);
      }
      if ( v6 == 606572 )
        return (unsigned int)TxfFsctl(a1);
      v54 = v6 - 598012;
      if ( v54 )
      {
        v55 = v54 - 8;
        if ( !v55 )
          return (unsigned int)NtfsToggleTraceVolume(a1);
        v56 = v55 - 8395;
        if ( !v56 )
          return (unsigned int)NtfsQueryAllocatedRanges(a1);
        v64 = v56 - 79;
        if ( !v64 )
          return (unsigned int)NtfsReadFromPlex(a1, a2);
        v65 = v64 - 42;
        if ( v65 && v65 != 24 )
          goto LABEL_42;
        return (unsigned int)TxfFsctl(a1);
      }
      a3 = 0LL;
    }
    else
    {
      if ( v6 != 598008 )
      {
        if ( v6 <= 0x90277 )
        {
          if ( v6 == 590455 )
            return (unsigned int)NtfsQueryFileLayout(a1, (__int64)a2);
          if ( v6 > 0x90230 )
          {
            v15 = v6 - 590388;
            if ( !v15 )
              return (unsigned int)NtfsGetRetrievalPointerBase(a1);
            v16 = v15 - 4;
            if ( !v16 )
              return (unsigned int)NtfsSetPersistentVolumeState(a1);
            v17 = v16 - 4;
            if ( !v17 )
              return (unsigned int)NtfsQueryPersistentVolumeState(a1);
            v18 = v17 - 4;
            if ( v18 )
            {
              v19 = v18 - 32;
              if ( !v19 )
                return (unsigned int)NtfsCorruptionHandling(a1);
              if ( v19 == 16 )
                return (unsigned int)NtfsSetPurgeFailureMode(a1, (__int64)a2, a3, a4);
              goto LABEL_42;
            }
            return (unsigned int)NtfsOplockRequest(a1);
          }
          if ( v6 == 590384 )
            return (unsigned int)NtfsGetBootAreaInfo(a1);
          v57 = v6 - 590316;
          if ( !v57 )
            return (unsigned int)NtfsResetVolsnapBehaviorForVolume(a1);
          v58 = v57 - 8;
          if ( !v58 )
            return (unsigned int)NtfsGlobalSdUpdate(a1);
          v59 = v58 - 4;
          if ( v59 )
          {
            v60 = v59 - 4;
            if ( !v60 )
            {
              v41 = (_DWORD *)a1;
              if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
                return (unsigned int)NtfsLookupStreamFromCluster(a1);
              return (unsigned int)NtfsPostRequest(v41, (__int64)a2, 1, 0);
            }
            v61 = v60 - 4;
            if ( v61 )
            {
              if ( v61 == 4 )
                return (unsigned int)NtfsSendFileTypeNotification(a1);
              goto LABEL_42;
            }
          }
          return (unsigned int)TxfFsctl(a1);
        }
        if ( v6 <= 0x90348 )
        {
          if ( v6 == 590664 )
            return (unsigned int)NtfsCheckForSection(a1);
          v43 = v6 - 590468;
          if ( !v43 )
            return (unsigned int)NtfsQueryFileRegions(a1);
          v44 = v43 - 44;
          if ( v44 )
          {
            v45 = v44 - 32;
            if ( !v45 )
              return (unsigned int)NtfsWriteUsnReason(a1);
            v46 = v45 - 28;
            if ( !v46 )
              return (unsigned int)NtfsQueryStorageClasses(a1);
            v47 = v46 - 4;
            if ( !v47 )
              return (unsigned int)NtfsQueryRegionInfo(a1);
            if ( v47 == 4 )
              return (unsigned int)NtfsUsnTrackModifiedRanges(a1);
            goto LABEL_42;
          }
          v41 = (_DWORD *)a1;
          if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
            return (unsigned int)NtfsScrubData(a1);
        }
        else
        {
          v21 = v6 - 590668;
          if ( !v21 )
            return (unsigned int)NtfsSparseOverAllocate(a1);
          v22 = v21 - 16;
          if ( v22 )
          {
            v23 = v22 - 4;
            if ( v23 )
            {
              v24 = v23 - 28;
              if ( !v24 )
                return (unsigned int)NtfsCleanVolumeMetadata((PVOID)a1);
              v25 = v24 - 16;
              if ( !v25 )
                return (unsigned int)NtfsGetStatisticsEx(a1);
              if ( v25 == 15 )
                return (unsigned int)NtfsGetFileExtentsForZeroCopy(a1, (__int64)a2, a3, a4);
              goto LABEL_42;
            }
            v41 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
              return (unsigned int)NtfsQueryFileMetadataOptimization(a1);
          }
          else
          {
            v41 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
              return (unsigned int)NtfsInitiateFileMetadataOptimization(a1);
          }
        }
        return (unsigned int)NtfsPostRequest(v41, (__int64)a2, 1, 0);
      }
      LOBYTE(a3) = 1;
    }
    return (unsigned int)NtfsSetBreakOnCorrupt(a1, a2, a3);
  }
  if ( v6 == 590260 )
    return (unsigned int)NtfsSetShortNameBehavior(a1);
  if ( v6 > 0x9009C )
  {
    if ( v6 <= 0x900E7 )
    {
      if ( v6 == 590055 )
        return (unsigned int)NtfsCreateUsnJournal(a1);
      if ( v6 > 0x900BC )
      {
        v42 = v6 - 590016;
        if ( !v42 )
          return (unsigned int)NtfsCreateOrGetObjectId(a1);
        v74 = v42 - 4;
        if ( !v74 )
          return (unsigned int)NtfsSetSparse(a1);
        v83 = v74 - 19;
        if ( !v83 )
          return (unsigned int)NtfsSetEncryption(a1);
        v84 = v83 - 4;
        if ( !v84 )
          return (unsigned int)NtfsEncryptionFsctl(a1);
        v85 = v84 - 4;
        if ( !v85 )
          return (unsigned int)NtfsWriteRawEncrypted(a1);
        if ( v85 == 4 )
          return (unsigned int)NtfsReadRawEncrypted(a1);
      }
      else
      {
        if ( v6 == 590012 )
          return (unsigned int)NtfsSetObjectIdExtendedInfo(a1);
        v7 = v6 - 589984;
        if ( !v7 )
          return (unsigned int)NtfsDeleteObjectId(a1);
        v8 = v7 - 4;
        if ( !v8 )
          return (unsigned int)NtfsSetReparsePoint(a1);
        v9 = v8 - 4;
        if ( !v9 )
          return (unsigned int)NtfsGetReparsePoint(a1);
        v10 = v9 - 4;
        if ( !v10 )
          return (unsigned int)NtfsDeleteReparsePoint(a1);
        v11 = v10 - 7;
        if ( !v11 )
          return (unsigned int)NtfsEnumerateUsnData(a1);
        if ( v11 == 8 )
        {
          LOBYTE(a3) = 1;
          return (unsigned int)NtfsReadUsnJournal(a1, a2, a3);
        }
      }
      goto LABEL_42;
    }
    if ( v6 == 590112 )
      return (unsigned int)NtfsPrefetchFile(a1, (__int64)a2);
    if ( v6 <= 0x90120 )
    {
      v20 = v6 - 590059;
      if ( !v20 )
        return (unsigned int)NtfsReadFileUsnData(a1);
      v27 = v20 - 4;
      if ( !v27 )
        return (unsigned int)NtfsWriteUsnCloseRecord(a1);
      v28 = v27 - 1;
      if ( v28 )
      {
        v29 = v28 - 4;
        if ( !v29 )
          return (unsigned int)NtfsQueryUsnJournal(a1);
        v62 = v29 - 4;
        if ( !v62 )
          return (unsigned int)NtfsDeleteUsnJournal(a1);
        if ( v62 == 4 )
          return (unsigned int)NtfsMarkHandle((PVOID)a1, a2);
        goto LABEL_42;
      }
      return (unsigned int)NtfsChangeVolumeSize(a1);
    }
    v86 = v6 - 590228;
    if ( !v86 )
      return (unsigned int)NtfsSetZeroOnDeallocate(a1);
    v87 = v86 - 4;
    if ( !v87 )
      return (unsigned int)NtfsSetRepairState(a1, (__int64)a2, a3, a4);
    v88 = v87 - 4;
    if ( !v88 )
      return (unsigned int)NtfsGetRepairState(a1, a2, a3, a4);
    v89 = v88 - 4;
    if ( !v89 )
      return (unsigned int)NtfsWaitForRepair(a1, (__int64)a2, a3, a4);
    v90 = v89 - 8;
    if ( !v90 )
      return (unsigned int)NtfsInitiateRepair(a1, (__int64)a2);
    if ( v90 == 8 )
      return (unsigned int)NtfsChangeVolumeSize(a1);
LABEL_42:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1186262);
    v13 = -1073741808;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_45;
    v96 = 1186263;
LABEL_247:
    NtfsStatusTraceAndDebugInternal(a1, -1073741808, v96);
LABEL_45:
    v26 = -1073741808;
LABEL_46:
    v97 = 0;
    a2 = v5;
LABEL_47:
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v26, a4, v97);
    return v13;
  }
  if ( v6 == 589980 )
    return (unsigned int)NtfsGetObjectId(a1);
  if ( v6 > 0x9003C )
  {
    if ( v6 > 0x9006F )
    {
      v30 = v6 - 589939;
      if ( !v30 )
        return (unsigned int)NtfsGetRetrievalPointers(a1, (__int64)a2);
      v53 = v30 - 1;
      if ( !v53 )
        return (unsigned int)NtfsDefragFile(a1, a2);
      v63 = v53 - 4;
      if ( !v63 )
        return (unsigned int)NtfsIsVolumeDirty(a1);
      v68 = v63 - 11;
      if ( !v68 )
        return (unsigned int)NtfsSetExtendedDasdIo(a1);
      v82 = v68 - 12;
      if ( !v82 )
        return (unsigned int)NtfsFindFilesOwnedBySid(a1);
      if ( v82 == 9 )
        return (unsigned int)NtfsSetObjectId(a1);
      goto LABEL_42;
    }
    if ( v6 == 589935 )
      return (unsigned int)NtfsGetVolumeBitmap(a1, (__int64)a2);
    v31 = v6 - 589903;
    if ( !v31 )
      return (unsigned int)NtfsSetBootloaderAccessed(a1);
    v32 = v31 - 1;
    if ( v32 )
    {
      v33 = v32 - 12;
      if ( v33 )
      {
        v66 = v33 - 4;
        if ( !v66 )
          return (unsigned int)NtfsGetStatistics(a1);
        v67 = v66 - 4;
        if ( !v67 )
          return (unsigned int)NtfsGetVolumeData(a1);
        if ( v67 == 4 )
          return (unsigned int)NtfsGetMftRecord(a1);
        goto LABEL_42;
      }
    }
    return (unsigned int)NtfsOplockRequest(a1);
  }
  if ( v6 == 589884 )
    return (unsigned int)NtfsGetCompression(a1);
  if ( v6 <= 0x90018 )
  {
    if ( v6 == 589848 )
      return (unsigned int)NtfsLockVolume((PVOID)a1);
    v34 = v6 - 589824;
    if ( v34 )
    {
      v35 = v34 - 4;
      if ( v35 )
      {
        v36 = v35 - 4;
        if ( v36 )
        {
          v80 = v36 - 4;
          if ( v80 )
          {
            v81 = v80 - 4;
            if ( v81 )
            {
              if ( v81 != 4 )
                goto LABEL_42;
            }
          }
        }
      }
    }
    return (unsigned int)NtfsOplockRequest(a1);
  }
  v69 = v6 - 589852;
  if ( !v69 )
    return (unsigned int)NtfsUnlockVolume(a1);
  v70 = v69 - 4;
  if ( v70 )
  {
    v71 = v70 - 8;
    if ( !v71 )
      return (unsigned int)NtfsIsVolumeMounted(a1);
    v72 = v71 - 4;
    if ( !v72 )
    {
      v13 = 0;
      v97 = 1;
      v26 = 0;
      goto LABEL_47;
    }
    v73 = v72 - 4;
    if ( !v73 )
      return (unsigned int)NtfsMarkVolumeDirty(a1);
    if ( v73 == 11 )
      return (unsigned int)NtfsQueryRetrievalPointers(a1);
    goto LABEL_42;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    v41 = (_DWORD *)a1;
    return (unsigned int)NtfsPostRequest(v41, (__int64)a2, 1, 0);
  }
  if ( (dword_1C0073F50 & 0x4000000) != 0 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, v99);
    v76 = (const GUID *)v99;
    if ( ActivityIdIrp < 0 )
      v76 = 0LL;
    v98 = v76;
  }
  v77 = NtfsDismountVolume((PVOID)a1);
  v13 = v77;
  if ( (dword_1C0073F50 & 0x4000000) != 0 && v77 < 0 && (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    Template_q(v79, v78, v98, v77);
  return v13;
}
