/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C00FF464
 * Callers:
 *     NtfsCachedRead @ 0x1C000EB0C (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001D7E0 (NtfsFlushStreamThroughCache.c)
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     TxfClearDir @ 0x1C004E880 (TxfClearDir.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsReplaceAttribute @ 0x1C00AD178 (NtfsReplaceAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsPrefetchFile @ 0x1C00B3A50 (NtfsPrefetchFile.c)
 *     ReadIndexBuffer @ 0x1C00BD810 (ReadIndexBuffer.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E6C20 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00E75B0 (NtfsInitializeRecordAllocation.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00EA02C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     NtfsOpenSystemFile @ 0x1C0136388 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01408BC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0148D68 (NtfsQueryAllocatedRanges.c)
 *     OpenAttributeForRestart @ 0x1C015054C (OpenAttributeForRestart.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01AE654 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDataInCache @ 0x1C01B1050 (NtfsZeroDataInCache.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C01D928C (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C01F738C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01F81FC (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01FE1F8 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C01FE4E8 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C0201D88 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0204A8C (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0209A2C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C0209D80 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C0210B2C (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C0211BE4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0214FF0 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C021C33C (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C000AFF0 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C000B070 (NtfsIncrementCleanupCounts.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsInitializeCacheMap @ 0x1C002E23C (NtfsInitializeCacheMap.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsSetFileObject @ 0x1C00CD460 (NtfsSetFileObject.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00FFA3C (NtfsUpdateBackingFileObject.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C011D600 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsCreateCcb @ 0x1C0153A94 (NtfsCreateCcb.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        __int64 a5,
        PFILE_OBJECT *a6)
{
  __int64 v8; // r15
  PFILE_OBJECT *v9; // r12
  char v10; // r13
  _DEVICE_OBJECT *v11; // rdx
  int v12; // edi
  bool v13; // zf
  int v14; // r15d
  PFILE_OBJECT v15; // rax
  int v16; // edx
  int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // r9
  PFILE_OBJECT StreamFileObjectLite; // rdi
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // r8d
  int v24; // r9d
  __int64 v25; // r8
  int v26; // r9d
  __int64 v27; // r8
  int v28; // edx
  __int64 v29; // rax
  bool v30; // si
  __int64 v31; // r15
  __int64 v32; // rax
  __int64 v33; // rax
  char v35; // [rsp+40h] [rbp-A8h]
  char v36; // [rsp+41h] [rbp-A7h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-A0h]
  __int64 Ccb; // [rsp+58h] [rbp-90h]
  HANDLE FileHandle; // [rsp+60h] [rbp-88h] BYREF
  int v41; // [rsp+68h] [rbp-80h]
  int v42; // [rsp+6Ch] [rbp-7Ch]
  int v43[2]; // [rsp+70h] [rbp-78h]
  __int64 v44; // [rsp+78h] [rbp-70h]
  __int64 v45; // [rsp+80h] [rbp-68h]
  __int64 v46; // [rsp+88h] [rbp-60h] BYREF
  __int64 v47; // [rsp+90h] [rbp-58h]
  __int64 v48; // [rsp+98h] [rbp-50h]
  __int128 v49; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-38h]

  v8 = a1;
  *(_QWORD *)v43 = a1;
  v45 = a2;
  v9 = a6;
  v44 = *(_QWORD *)(a2 + 176);
  Ccb = 0LL;
  v46 = 0LL;
  FileHandle = 0LL;
  v35 = 0;
  v36 = 0;
  v10 = a4 & 4;
  if ( (a4 & 4) != 0 )
    *a6 = 0LL;
  if ( !v10 )
    v9 = (PFILE_OBJECT *)(a2 + 264);
  if ( !*v9 || (a4 & 2) != 0 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
      v36 = 1;
    }
    if ( !*v9 || (a4 & 2) != 0 )
    {
      v11 = *(_DEVICE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 240LL) + 16LL);
      if ( (a4 & 2) != 0 )
      {
        v12 = -2147483640;
        v42 = -2147483640;
        v41 = 0;
        v13 = (*(_DWORD *)(v8 + 396) & 0x80008) == 0;
        v14 = 0;
        if ( !v13 )
          v14 = 2;
        v41 = v14;
        v15 = IoCreateStreamFileObjectEx(0LL, v11, &FileHandle);
        FileObject = v15;
        v16 = *(_DWORD *)(a2 + 240);
        v17 = 160;
        if ( v16 == 160 || !*(_WORD *)(a2 + 248) )
        {
          v12 = -2147483638;
          v42 = -2147483638;
        }
        LOBYTE(v17) = v16 == 160;
        Ccb = NtfsCreateCcb(
                *(_QWORD *)(a2 + 168),
                a2,
                v17,
                *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 34LL),
                v12,
                (__int64)v15,
                0,
                (__int64)&v46);
        _InterlockedOr((volatile signed __int32 *)(Ccb + 8), v14 | 4);
        v19 = *(_QWORD *)(a2 + 168);
        v8 = *(_QWORD *)v43;
        if ( (*(_DWORD *)(v19 + 4) & 8) == 0 )
          NtfsUpdateFcbInfoFromDisk(*(__int64 *)v43, 1, 0, v19, 0LL, 0LL);
        StreamFileObjectLite = FileObject;
      }
      else
      {
        StreamFileObjectLite = IoCreateStreamFileObjectLite(0LL, v11);
        FileObject = StreamFileObjectLite;
      }
      *(_DWORD *)(a2 + 184) &= ~0x4000u;
      if ( a5 )
      {
        *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
        *((_WORD *)StreamFileObjectLite + 44) = *(_WORD *)a5;
        *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
      }
      else if ( (unsigned __int8)NtfsBuildInternalAttributeStreamName(v18, a2, (char *)StreamFileObjectLite + 88) )
      {
        *(_DWORD *)(a2 + 184) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      {
        v21 = *(_QWORD *)(v8 + 72);
        if ( v21 )
        {
          v47 = *(_QWORD *)(v21 + 184);
          v22 = *(_QWORD *)(v47 + 48);
          v48 = v22;
          if ( v22 )
            *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v22 + 80) & 0x8020;
        }
      }
      if ( Ccb )
        v23 = (*(_DWORD *)(a2 + 240) != 128) + 2;
      else
        v23 = 5;
      NtfsSetFileObject(v8, (__int64)StreamFileObjectLite, v23, a2, Ccb);
      *((_BYTE *)StreamFileObjectLite + 74) = 1;
      if ( v10 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
        *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 16LL;
        _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 64LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 272) + 64LL));
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
        StreamFileObjectLite = FileObject;
      }
      *((_BYTE *)StreamFileObjectLite + 75) = 1;
      *(_WORD *)((char *)StreamFileObjectLite + 77) = 257;
      *((_BYTE *)StreamFileObjectLite + 79) = 1;
      if ( Ccb )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 212));
        if ( *(int *)(Ccb + 4) >= 0 || (v24 = 1, (*(_DWORD *)(Ccb + 8) & 2) != 0) )
          v24 = 0;
        NtfsIncrementCleanupCounts(a2, 0LL, 0, v24);
      }
      NtfsIncrementCloseCounts(a2, 1, 0);
      if ( (a4 & 2) != 0 )
      {
        if ( *((_QWORD *)StreamFileObjectLite + 5) )
          NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
        v35 = 1;
        if ( a3 && (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(*(__int64 *)v43, a2, v25, v26);
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        *(_BYTE *)(a2 + 6) &= ~1u;
        if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
          *(_BYTE *)(a2 + 6) |= 1u;
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        if ( (a4 & 0x10) == 0 )
        {
          if ( *((_QWORD *)FileObject + 6) )
          {
            v31 = v44;
          }
          else
          {
            v49 = *(_OWORD *)(a2 + 24);
            v50 = *(_QWORD *)(a2 + 40);
            v28 = *(_DWORD *)(a2 + 496);
            v29 = v50;
            if ( (v28 & 0x20) != 0 )
              v29 = 0x7FFFFFFFFFFFFFFFLL;
            v50 = v29;
            v30 = *(_DWORD *)(a2 + 240) != 128
               || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
               || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
               || (a4 & 8) != 0;
            v31 = v44;
            if ( (v28 & 1) != 0 )
            {
              *(_QWORD *)&v49 = v49 - *(_QWORD *)(v44 + 2016);
              *((_QWORD *)&v49 + 1) -= *(_QWORD *)(v44 + 2016);
            }
            LOBYTE(v27) = v30;
            NtfsInitializeCacheMap((__int64)FileObject, (__int64)&v49, v27, a2);
            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
            CcSetParallelFlushFile(FileObject, 1u);
          }
          if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
          {
            v32 = *(_QWORD *)(v31 + 64);
            if ( a2 != v32 )
            {
              if ( v32 )
                v33 = *(_QWORD *)(v32 + 264);
              else
                v33 = 0LL;
              CcSetLogHandleForFileEx(FileObject, *(_QWORD *)(v31 + 224), LfsFlushToLsn, NtfsQueryLogFileUsage, v33);
            }
          }
        }
        *v9 = FileObject;
      }
    }
    if ( v35 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
    }
    if ( v36 )
      ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
  }
  return FileHandle;
}
