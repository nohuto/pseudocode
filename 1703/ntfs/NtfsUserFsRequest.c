/*
 * XREFs of NtfsUserFsRequest @ 0x1C00B3694
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C010FCC0 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003D37C (NtfsGetFileExtentsForZeroCopy.c)
 *     Template_q @ 0x1C003ECF0 (Template_q.c)
 *     WPP_SF_qqqDD @ 0x1C003F528 (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C0043DA4 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C0044040 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C00458D8 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C0046B54 (NtfsWaitForRepair.c)
 *     NtfsDefragFile @ 0x1C009B008 (NtfsDefragFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C009D574 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileLayout @ 0x1C009DEF4 (NtfsQueryFileLayout.c)
 *     NtfsQueryStorageClasses @ 0x1C00A03A4 (NtfsQueryStorageClasses.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00AA8B0 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x1C00AE5F0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00B1688 (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryUsnJournal @ 0x1C00B1934 (NtfsQueryUsnJournal.c)
 *     NtfsOplockRequest @ 0x1C00B1B04 (NtfsOplockRequest.c)
 *     NtfsGetReparsePoint @ 0x1C00B20B4 (NtfsGetReparsePoint.c)
 *     NtfsReadFileUsnData @ 0x1C00B26E4 (NtfsReadFileUsnData.c)
 *     NtfsReadUsnJournal @ 0x1C00B4C60 (NtfsReadUsnJournal.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D192C (NtfsGetRetrievalPointers.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0114F5C (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0115768 (NtfsQueryAllocatedRanges.c)
 *     NtfsDeleteObjectId @ 0x1C0116788 (NtfsDeleteObjectId.c)
 *     NtfsSetSparse @ 0x1C01176F4 (NtfsSetSparse.c)
 *     NtfsGetObjectId @ 0x1C011870C (NtfsGetObjectId.c)
 *     NtfsIsVolumeDirty @ 0x1C011A62C (NtfsIsVolumeDirty.c)
 *     NtfsIsVolumeMounted @ 0x1C011B70C (NtfsIsVolumeMounted.c)
 *     NtfsGetVolumeData @ 0x1C011BBB4 (NtfsGetVolumeData.c)
 *     NtfsDeleteUsnJournal @ 0x1C011CA7C (NtfsDeleteUsnJournal.c)
 *     NtfsGetCompression @ 0x1C011D3F0 (NtfsGetCompression.c)
 *     NtfsMarkHandle @ 0x1C0139028 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C01399E8 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 *     NtfsSendFileTypeNotification @ 0x1C013CC30 (NtfsSendFileTypeNotification.c)
 *     NtfsCorruptionHandling @ 0x1C013F1AC (NtfsCorruptionHandling.c)
 *     NtfsQueryRetrievalPointers @ 0x1C014178C (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01426A0 (NtfsSetBootloaderAccessed.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01560C0 (NtfsQueryPersistentVolumeState.c)
 *     NtfsGetStatistics @ 0x1C0156330 (NtfsGetStatistics.c)
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0159CEC (NtfsSetExtendedDasdIo.c)
 *     NtfsQueryFileRegions @ 0x1C015A280 (NtfsQueryFileRegions.c)
 *     NtfsReadFromPlex @ 0x1C01ABD64 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01B2B7C (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01B2E30 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01B32B0 (NtfsCreateUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 *     NtfsEncryptionFsctl @ 0x1C01B40BC (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C01B4764 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01B4DC0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01B5404 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01B5678 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01B5D44 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01B5FC4 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C01B6698 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01B6854 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLockVolume @ 0x1C01B6A98 (NtfsLockVolume.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01B7848 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01B7E1C (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01B98E4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryRegionInfo @ 0x1C01B9FD0 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01BA440 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01BA798 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C01BB730 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01BCE40 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C01BD120 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01BF640 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01C13E0 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01C1970 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01C1CC0 (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C01C22F4 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01C2748 (NtfsToggleTraceVolume.c)
 *     NtfsUnlockVolume @ 0x1C01C289C (NtfsUnlockVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01C4F94 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C01C54C4 (NtfsZeroRange.c)
 *     NtfsSetObjectId @ 0x1C01C8490 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01C8734 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01CEDE8 (NtfsSetReparsePoint.c)
 *     NtfsGlobalSdUpdate @ 0x1C01D0F54 (NtfsGlobalSdUpdate.c)
 */

__int64 __fastcall NtfsUserFsRequest(_QWORD *Context, _IRP *a2, __int64 a3, __int64 a4)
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
  int v31; // r8d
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
  __int64 v45; // rdx
  _DWORD *v46; // rcx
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
  unsigned int v78; // ebx
  unsigned int v79; // ebx
  unsigned int v80; // ebx
  unsigned int v81; // ebx
  int ActivityIdIrp; // eax
  const GUID *v83; // rcx
  int v84; // eax
  __int64 v85; // rdx
  __int64 v86; // rcx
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
  unsigned int v99; // ebx
  __int64 v100; // r8
  __int64 v101; // [rsp+20h] [rbp-58h]
  int v102; // [rsp+20h] [rbp-58h]
  __int64 v103; // [rsp+28h] [rbp-50h]
  int v104; // [rsp+30h] [rbp-48h]
  const GUID *v105; // [rsp+40h] [rbp-38h]
  _BYTE v106[16]; // [rsp+48h] [rbp-30h] BYREF

  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_DWORD *)(v6 + 24);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= (unsigned int)(v7 != 590039) + 3
    && (!Context || (*((_DWORD *)Context + 3) & 0x100000) == 0) )
  {
    v104 = *(unsigned __int8 *)(v6 + 1);
    v103 = Context[8];
    WPP_SF_qqqDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
      a2,
      Context);
  }
  if ( !Context[8] )
  {
    if ( v7 == 590432 )
      return (unsigned int)NtfsGlobalCorruptionHandling(Context, a2);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1186691LL);
    v14 = -1073741808;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_58;
    v100 = 1186692LL;
    goto LABEL_248;
  }
  if ( v7 > 0x901EC )
  {
    if ( v7 <= 0x903D4 )
    {
      if ( v7 == 590804 )
        return (unsigned int)NtfsQueryVolumeNumaInfo(Context, a2);
      if ( v7 <= 0x90284 )
      {
        if ( v7 == 590468 )
          return (unsigned int)NtfsQueryFileRegions(Context, a2);
        if ( v7 > 0x90234 )
        {
          v16 = v7 - 590392;
          if ( !v16 )
            return (unsigned int)NtfsSetPersistentVolumeState(Context, a2);
          v17 = v16 - 4;
          if ( !v17 )
            return (unsigned int)NtfsQueryPersistentVolumeState(Context, a2);
          v18 = v17 - 4;
          if ( v18 )
          {
            v19 = v18 - 32;
            if ( !v19 )
              return (unsigned int)NtfsCorruptionHandling(Context, a2);
            v20 = v19 - 16;
            if ( !v20 )
              return (unsigned int)NtfsSetPurgeFailureMode((__int64)Context, (__int64)a2, a3, a4);
            if ( v20 == 7 )
              return (unsigned int)NtfsQueryFileLayout((__int64)Context, (__int64)a2);
            goto LABEL_55;
          }
          return (unsigned int)NtfsOplockRequest((__int64)Context, a2);
        }
        if ( v7 == 590388 )
          return (unsigned int)NtfsGetRetrievalPointerBase(Context, a2);
        v54 = v7 - 590324;
        if ( !v54 )
          return (unsigned int)NtfsGlobalSdUpdate(Context, a2);
        v55 = v54 - 4;
        if ( v55 )
        {
          v56 = v55 - 4;
          if ( !v56 )
          {
            v45 = (__int64)a2;
            v46 = Context;
            if ( (Context[1] & 1) != 0 )
              return (unsigned int)NtfsLookupStreamFromCluster(Context, a2);
            return (unsigned int)NtfsPostRequest(v46, v45, 1, 0);
          }
          v57 = v56 - 4;
          if ( v57 )
          {
            v58 = v57 - 4;
            if ( !v58 )
              return (unsigned int)NtfsSendFileTypeNotification(Context, a2);
            if ( v58 == 44 )
              return (unsigned int)NtfsGetBootAreaInfo(Context, a2);
            goto LABEL_55;
          }
        }
        return (unsigned int)TxfFsctl((_DWORD)Context);
      }
      if ( v7 > 0x9034C )
      {
        v35 = v7 - 590684;
        if ( v35 )
        {
          v36 = v35 - 4;
          if ( v36 )
          {
            v37 = v36 - 28;
            if ( !v37 )
              return (unsigned int)NtfsCleanVolumeMetadata(Context);
            v38 = v37 - 16;
            if ( !v38 )
              return (unsigned int)NtfsGetStatisticsEx(Context, a2);
            v39 = v38 - 15;
            if ( !v39 )
              return (unsigned int)NtfsGetFileExtentsForZeroCopy((__int64)Context, (__int64)a2);
            if ( v39 == 16 )
            {
              LOBYTE(a4) = 1;
              LOBYTE(a3) = 1;
              return (unsigned int)NtfsReadUsnJournal(Context, a2, a3, a4, v101, v103, v104);
            }
            goto LABEL_55;
          }
          v45 = (__int64)a2;
          v46 = Context;
          if ( (Context[1] & 1) != 0 )
            return (unsigned int)NtfsQueryFileMetadataOptimization((int)Context);
        }
        else
        {
          v45 = (__int64)a2;
          v46 = Context;
          if ( (Context[1] & 1) != 0 )
            return (unsigned int)NtfsInitiateFileMetadataOptimization((int)Context);
        }
      }
      else
      {
        if ( v7 == 590668 )
          return (unsigned int)NtfsSparseOverAllocate(Context, a2);
        v26 = v7 - 590512;
        if ( v26 )
        {
          v27 = v26 - 32;
          if ( !v27 )
            return (unsigned int)NtfsWriteUsnReason(Context, a2);
          v28 = v27 - 28;
          if ( !v28 )
            return (unsigned int)NtfsQueryStorageClasses((__int64)Context, a2);
          v29 = v28 - 4;
          if ( !v29 )
            return (unsigned int)NtfsQueryRegionInfo(Context, a2);
          v30 = v29 - 4;
          if ( !v30 )
            return (unsigned int)NtfsUsnTrackModifiedRanges((int)Context);
          if ( v30 == 84 )
            return (unsigned int)NtfsCheckForSection(Context, a2);
          goto LABEL_55;
        }
        v45 = (__int64)a2;
        v46 = Context;
        if ( (Context[1] & 1) != 0 )
          return (unsigned int)NtfsScrubData(Context, a2);
      }
      return (unsigned int)NtfsPostRequest(v46, v45, 1, 0);
    }
    if ( v7 <= 0x980C8 )
    {
      if ( v7 == 622792 )
        return (unsigned int)NtfsZeroRange(Context);
      if ( v7 <= 0x94160 )
      {
        if ( v7 == 606560 )
          return (unsigned int)TxfFsctl((_DWORD)Context);
        v63 = v7 - 598008;
        if ( v63 )
        {
          v64 = v63 - 4;
          if ( v64 )
          {
            v65 = v64 - 8;
            if ( !v65 )
              return (unsigned int)NtfsToggleTraceVolume(Context, a2);
            v66 = v65 - 8395;
            if ( !v66 )
              return (unsigned int)NtfsQueryAllocatedRanges(Context, a2);
            v77 = v66 - 79;
            if ( !v77 )
              return (unsigned int)NtfsReadFromPlex(Context, a2);
            if ( v77 != 42 )
              goto LABEL_55;
            return (unsigned int)TxfFsctl((_DWORD)Context);
          }
          a3 = 0LL;
        }
        else
        {
          LOBYTE(a3) = 1;
        }
        return (unsigned int)NtfsSetBreakOnCorrupt(Context, a2, a3);
      }
      v59 = v7 - 606572;
      if ( v59 )
      {
        v69 = v59 - 4;
        if ( v69 )
        {
          v70 = v69 - 28;
          if ( v70 )
          {
            v71 = v70 - 84;
            if ( v71 )
            {
              v72 = v71 - 4;
              if ( v72 )
              {
                if ( v72 == 128 )
                  return (unsigned int)NtfsOffloadRead(Context, a2);
                goto LABEL_55;
              }
            }
          }
        }
      }
      return (unsigned int)TxfFsctl((_DWORD)Context);
    }
    if ( v7 <= 0x98168 )
    {
      if ( v7 != 622952 )
      {
        v78 = v7 - 622916;
        if ( !v78 )
          return (unsigned int)TxfFsctl((_DWORD)Context);
        v96 = v78 - 12;
        if ( v96 )
        {
          v97 = v96 - 4;
          if ( v97 )
          {
            v98 = v97 - 4;
            if ( v98 )
            {
              v99 = v98 - 4;
              if ( v99 && v99 != 8 )
                goto LABEL_55;
              return (unsigned int)TxfFsctl((_DWORD)Context);
            }
          }
        }
      }
    }
    else
    {
      v40 = v7 - 622968;
      if ( v40 )
      {
        v41 = v40 - 4;
        if ( v41 )
        {
          v42 = v41 - 140;
          if ( !v42 )
            return (unsigned int)NtfsFileLevelTrim(Context, a2);
          v43 = v42 - 96;
          if ( !v43 )
            return (unsigned int)NtfsOffloadWrite(Context, a2);
          v44 = v43 - 15832;
          if ( v44 )
          {
            if ( v44 != 628 )
              goto LABEL_55;
            v45 = (__int64)a2;
            v46 = Context;
            if ( (Context[1] & 1) != 0 )
              return (unsigned int)NtfsRepairCopies(Context, a2);
          }
          else
          {
            v45 = (__int64)a2;
            v46 = Context;
            if ( (Context[1] & 1) != 0 )
              return (unsigned int)NtfsSetCompression((__int64)Context, (__int64)a2, a3, a4);
          }
          return (unsigned int)NtfsPostRequest(v46, v45, 1, 0);
        }
      }
    }
    if ( (dword_1C007F1D0 & 0x800000) == 0 )
    {
      v14 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 1186523LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 1186524LL);
      v31 = -1073741637;
      goto LABEL_59;
    }
    return (unsigned int)TxfFsctl((_DWORD)Context);
  }
  if ( v7 == 590316 )
    return (unsigned int)NtfsResetVolsnapBehaviorForVolume(Context, a2);
  if ( v7 > 0x900A0 )
  {
    if ( v7 == 590059 )
      return (unsigned int)NtfsReadFileUsnData((__int64)Context, (__int64)a2, a3, a4);
    if ( v7 <= 0x900EB )
    {
      if ( v7 == 590016 )
        return (unsigned int)NtfsCreateOrGetObjectId((__int64)Context, a2);
      if ( v7 > 0x900C0 )
      {
        v76 = v7 - 590020;
        if ( !v76 )
          return (unsigned int)NtfsSetSparse((int)Context);
        v87 = v76 - 19;
        if ( !v87 )
          return (unsigned int)NtfsSetEncryption((int)Context);
        v88 = v87 - 4;
        if ( !v88 )
          return (unsigned int)NtfsEncryptionFsctl(Context, a2);
        v89 = v88 - 4;
        if ( !v89 )
          return (unsigned int)NtfsWriteRawEncrypted((int)Context);
        v90 = v89 - 4;
        if ( !v90 )
          return (unsigned int)NtfsReadRawEncrypted(Context, a2);
        if ( v90 == 4 )
          return (unsigned int)NtfsCreateUsnJournal(Context, a2);
      }
      else
      {
        v8 = v7 - 589988;
        if ( !v8 )
          return (unsigned int)NtfsSetReparsePoint((int)Context, (int)a2);
        v9 = v8 - 4;
        if ( !v9 )
          return (unsigned int)NtfsGetReparsePoint((__int64)Context, (__int64)a2, a3, a4);
        v10 = v9 - 4;
        if ( !v10 )
          return (unsigned int)NtfsDeleteReparsePoint((int)Context);
        v11 = v10 - 7;
        if ( !v11 )
          return (unsigned int)NtfsEnumerateUsnData(Context, a2);
        v12 = v11 - 8;
        if ( !v12 )
        {
          a4 = 0LL;
          LOBYTE(a3) = 1;
          return (unsigned int)NtfsReadUsnJournal(Context, a2, a3, a4, v101, v103, v104);
        }
        if ( v12 == 1 )
          return (unsigned int)NtfsSetObjectIdExtendedInfo(Context, a2);
      }
      goto LABEL_55;
    }
    if ( v7 <= 0x90194 )
    {
      if ( v7 == 590228 )
        return (unsigned int)NtfsSetZeroOnDeallocate(Context, a2);
      v21 = v7 - 590063;
      if ( !v21 )
        return (unsigned int)NtfsWriteUsnCloseRecord(Context, a2);
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 4;
        if ( !v23 )
          return (unsigned int)NtfsQueryUsnJournal((__int64)Context, a2, a3, a4);
        v33 = v23 - 4;
        if ( !v33 )
          return (unsigned int)NtfsDeleteUsnJournal(Context, a2);
        v34 = v33 - 4;
        if ( !v34 )
          return (unsigned int)NtfsMarkHandle(Context, a2);
        if ( v34 == 36 )
          return (unsigned int)NtfsPrefetchFile((__int64)Context, (__int64)a2);
        goto LABEL_55;
      }
      return (unsigned int)NtfsChangeVolumeSize((int)Context);
    }
    v91 = v7 - 590232;
    if ( !v91 )
      return (unsigned int)NtfsSetRepairState((__int64)Context, a2, a3, a4);
    v92 = v91 - 4;
    if ( !v92 )
      return (unsigned int)NtfsGetRepairState((__int64)Context, a2, a3, a4);
    v93 = v92 - 4;
    if ( !v93 )
      return (unsigned int)NtfsWaitForRepair((__int64)Context, a2, a3, a4);
    v94 = v93 - 8;
    if ( !v94 )
      return (unsigned int)NtfsInitiateRepair((__int64)Context, (__int64)a2);
    v95 = v94 - 8;
    if ( !v95 )
      return (unsigned int)NtfsChangeVolumeSize((int)Context);
    if ( v95 == 4 )
      return (unsigned int)NtfsSetShortNameBehavior(Context, a2);
LABEL_55:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1186677LL);
    v14 = -1073741808;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_58;
    v100 = 1186678LL;
LABEL_248:
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000010, v100);
LABEL_58:
    v31 = -1073741808;
LABEL_59:
    v102 = 0;
LABEL_60:
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, v31, a4, v102);
    return v14;
  }
  if ( v7 == 589984 )
    return (unsigned int)NtfsDeleteObjectId((_DWORD)Context);
  if ( v7 > 0x9004F )
  {
    if ( v7 > 0x90073 )
    {
      v32 = v7 - 589940;
      if ( !v32 )
        return (unsigned int)NtfsDefragFile((__int64)Context, (__int64)a2);
      v50 = v32 - 4;
      if ( !v50 )
        return (unsigned int)NtfsIsVolumeDirty(Context, a2);
      v51 = v50 - 11;
      if ( !v51 )
        return (unsigned int)NtfsSetExtendedDasdIo(Context, a2);
      v52 = v51 - 12;
      if ( !v52 )
        return (unsigned int)NtfsFindFilesOwnedBySid((int)Context);
      v53 = v52 - 9;
      if ( !v53 )
        return (unsigned int)NtfsSetObjectId(Context, a2);
      if ( v53 == 4 )
        return (unsigned int)NtfsGetObjectId(Context, a2);
      goto LABEL_55;
    }
    if ( v7 == 589939 )
      return (unsigned int)NtfsGetRetrievalPointers(Context, a2);
    v24 = v7 - 589904;
    if ( v24 )
    {
      v25 = v24 - 12;
      if ( v25 )
      {
        v60 = v25 - 4;
        if ( !v60 )
          return (unsigned int)NtfsGetStatistics(Context, a2);
        v61 = v60 - 4;
        if ( !v61 )
          return (unsigned int)NtfsGetVolumeData(Context, a2);
        v62 = v61 - 4;
        if ( !v62 )
          return (unsigned int)NtfsGetMftRecord(Context, a2);
        if ( v62 == 7 )
          return (unsigned int)NtfsGetVolumeBitmap((__int64)Context, (__int64)a2);
        goto LABEL_55;
      }
    }
    return (unsigned int)NtfsOplockRequest((__int64)Context, a2);
  }
  if ( v7 == 589903 )
    return (unsigned int)NtfsSetBootloaderAccessed(Context, a2);
  if ( v7 <= 0x9001C )
  {
    if ( v7 == 589852 )
      return (unsigned int)NtfsUnlockVolume(Context, a2);
    v47 = v7 - 589824;
    if ( v47 )
    {
      v48 = v47 - 4;
      if ( v48 )
      {
        v49 = v48 - 4;
        if ( v49 )
        {
          v79 = v49 - 4;
          if ( v79 )
          {
            v80 = v79 - 4;
            if ( v80 )
            {
              v81 = v80 - 4;
              if ( v81 )
              {
                if ( v81 == 4 )
                  return (unsigned int)NtfsLockVolume(Context);
                goto LABEL_55;
              }
            }
          }
        }
      }
    }
    return (unsigned int)NtfsOplockRequest((__int64)Context, a2);
  }
  v67 = v7 - 589856;
  if ( v67 )
  {
    v68 = v67 - 8;
    if ( !v68 )
      return (unsigned int)NtfsIsVolumeMounted(Context, a2);
    v73 = v68 - 4;
    if ( !v73 )
    {
      v14 = 0;
      v102 = 1;
      v31 = 0;
      goto LABEL_60;
    }
    v74 = v73 - 4;
    if ( !v74 )
      return (unsigned int)NtfsMarkVolumeDirty(Context, a2);
    v75 = v74 - 11;
    if ( !v75 )
      return (unsigned int)NtfsQueryRetrievalPointers(Context, a2);
    if ( v75 == 1 )
      return (unsigned int)NtfsGetCompression((int)Context);
    goto LABEL_55;
  }
  if ( (Context[1] & 1) == 0 )
  {
    v45 = (__int64)a2;
    v46 = Context;
    return (unsigned int)NtfsPostRequest(v46, v45, 1, 0);
  }
  ActivityIdIrp = IoGetActivityIdIrp(a2, v106);
  v83 = (const GUID *)v106;
  if ( ActivityIdIrp < 0 )
    v83 = 0LL;
  v105 = v83;
  v84 = NtfsDismountVolume(Context);
  v14 = v84;
  if ( v84 < 0 && (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
    Template_q(v86, v85, v105, v84);
  return v14;
}
