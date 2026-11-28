/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C009DE28
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsNonCachedIo @ 0x1C0010F50 (NtfsNonCachedIo.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsCachedRead @ 0x1C0014F4C (NtfsCachedRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0017D00 (NtfsFlushStreamThroughCache.c)
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     TxfClearDir @ 0x1C0047C54 (TxfClearDir.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     OpenAttributeForRestart @ 0x1C0091068 (OpenAttributeForRestart.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsReplaceAttribute @ 0x1C0099FAC (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009B058 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009BACC (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsPrefetchFile @ 0x1C00A5840 (NtfsPrefetchFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsAllocateRecord @ 0x1C00BCDCC (NtfsAllocateRecord.c)
 *     ReadIndexBuffer @ 0x1C00D11B0 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00F94C4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F9670 (NtfsInitializeRecordAllocation.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 *     NtfsQueryAllocatedRanges @ 0x1C00FB4F4 (NtfsQueryAllocatedRanges.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00FFC9C (NtfsPrepareToShrinkFileSize.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsOpenSystemFile @ 0x1C010DDB4 (NtfsOpenSystemFile.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01859B0 (NtfsBlockMftRecordAllocation.c)
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C01AAFC8 (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C01C9080 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01C9EB0 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01CFA58 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C01CFD40 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C01D2E64 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01D5A98 (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01DAC98 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01DAFE4 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C01E128C (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C01E2230 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C01E55E0 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C01EBB74 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0016500 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C001657C (NtfsIncrementCleanupCounts.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C0092D24 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00D7310 (NtfsUpdateBackingFileObject.c)
 *     NtfsSetFileObject @ 0x1C00E1FA0 (NtfsSetFileObject.c)
 *     NtfsCreateCcb @ 0x1C012525C (NtfsCreateCcb.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4, __int64 a5, _QWORD *a6)
{
  __int64 v8; // r13
  __int64 Ccb; // r15
  _QWORD *v10; // rsi
  PFILE_OBJECT StreamFileObjectLite; // rsi
  int v12; // r8d
  __int64 v13; // r8
  char v14; // r8
  int v15; // edx
  LARGE_INTEGER ValidDataLength; // rcx
  BOOLEAN v17; // r14
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r15d
  int v23; // eax
  int v24; // r13d
  int v25; // ecx
  int v26; // r8d
  BOOL v27; // r9d
  char v29; // [rsp+40h] [rbp-A8h]
  char v30; // [rsp+41h] [rbp-A7h]
  char v31; // [rsp+44h] [rbp-A4h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-A0h]
  HANDLE FileHandle; // [rsp+58h] [rbp-90h] BYREF
  int v35; // [rsp+60h] [rbp-88h]
  int v36; // [rsp+64h] [rbp-84h]
  __int64 v37; // [rsp+68h] [rbp-80h]
  __int64 v38; // [rsp+70h] [rbp-78h]
  __int64 v39; // [rsp+78h] [rbp-70h]
  PFILE_OBJECT *v40; // [rsp+80h] [rbp-68h]
  _QWORD *v41; // [rsp+88h] [rbp-60h]
  _QWORD v42[2]; // [rsp+90h] [rbp-58h] BYREF
  _CC_FILE_SIZES FileSizes; // [rsp+A0h] [rbp-48h] BYREF

  v8 = a1;
  v37 = a1;
  v39 = a2;
  v41 = *(_QWORD **)(a2 + 176);
  Ccb = 0LL;
  v38 = 0LL;
  v42[0] = 0LL;
  v10 = (_QWORD *)(a2 + 264);
  v40 = (PFILE_OBJECT *)(a2 + 264);
  FileHandle = 0LL;
  v29 = 0;
  v30 = 0;
  v31 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v10 = a6;
    v40 = (PFILE_OBJECT *)a6;
    *a6 = 0LL;
  }
  if ( !*v10 || (a4 & 2) != 0 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
      v30 = 1;
    }
    if ( !*v10 || (a4 & 2) != 0 )
    {
      if ( (a4 & 2) != 0 )
      {
        v22 = -2147483640;
        v36 = -2147483640;
        v35 = 0;
        v23 = *(_DWORD *)(v8 + 396);
        v24 = 0;
        if ( (v23 & 0x80008) != 0 )
          v24 = 2;
        v35 = v24;
        StreamFileObjectLite = IoCreateStreamFileObjectEx(
                                 0LL,
                                 *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 232LL) + 16LL),
                                 &FileHandle);
        FileObject = StreamFileObjectLite;
        v25 = *(_DWORD *)(a2 + 240);
        v26 = 0;
        if ( v25 == 160 || !*(_WORD *)(a2 + 248) )
        {
          v22 = -2147483638;
          v36 = -2147483638;
        }
        LOBYTE(v26) = v25 == 160;
        Ccb = NtfsCreateCcb(
                *(_QWORD *)(a2 + 168),
                a2,
                v26,
                *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 34LL),
                v22,
                (__int64)StreamFileObjectLite,
                0,
                (__int64)v42);
        v38 = Ccb;
        *(_DWORD *)(Ccb + 8) |= v24 | 4;
        v8 = v37;
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 8) == 0 )
          NtfsUpdateFcbInfoFromDisk(v37, 0LL, 0LL);
      }
      else
      {
        StreamFileObjectLite = IoCreateStreamFileObjectLite(
                                 0LL,
                                 *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 232LL) + 16LL));
        FileObject = StreamFileObjectLite;
      }
      *(_DWORD *)(a2 + 184) &= ~0x4000u;
      if ( a5 )
      {
        *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
        *((_WORD *)StreamFileObjectLite + 44) = *(_WORD *)a5;
        *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
      }
      else if ( NtfsBuildInternalAttributeStreamName(0LL, a2, (__int64)StreamFileObjectLite + 88) )
      {
        *(_DWORD *)(a2 + 184) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      {
        v20 = *(_QWORD *)(v8 + 72);
        if ( v20 )
        {
          v37 = *(_QWORD *)(v20 + 184);
          v21 = *(_QWORD *)(v37 + 48);
          v42[1] = v21;
          if ( v21 )
            *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v21 + 80) & 0x8020;
        }
      }
      if ( Ccb )
        v12 = (*(_DWORD *)(a2 + 240) != 128) + 2;
      else
        v12 = 5;
      NtfsSetFileObject(v8, (_DWORD)StreamFileObjectLite, v12, a2, Ccb);
      *((_BYTE *)StreamFileObjectLite + 74) = 1;
      if ( v31 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
        *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 16LL;
        _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 64LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 272) + 64LL));
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
        Ccb = v38;
        StreamFileObjectLite = FileObject;
      }
      *((_BYTE *)StreamFileObjectLite + 75) = 1;
      *(_WORD *)((char *)StreamFileObjectLite + 77) = 257;
      *((_BYTE *)StreamFileObjectLite + 79) = 1;
      if ( Ccb )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 212));
        v27 = *(int *)(Ccb + 4) < 0 && (*(_DWORD *)(Ccb + 8) & 2) == 0;
        NtfsIncrementCleanupCounts(a2, 0LL, 0, v27);
      }
      NtfsIncrementCloseCounts(a2, 1, 0);
      if ( (a4 & 2) != 0 )
      {
        if ( *((_QWORD *)StreamFileObjectLite + 5) )
          NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)(a2 + 192), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL), 1u);
        v29 = 1;
        if ( a3 && (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(v8, a2, v13);
        FsRtlAcquireHeaderMutex(a2 + 104);
        _InterlockedAdd((volatile signed __int32 *)(a2 + 144), 1u);
        v14 = *(_BYTE *)(a2 + 6) & 0xFE;
        *(_BYTE *)(a2 + 6) = v14;
        if ( ((unsigned __int8)~v14 & ((*(_BYTE *)(a2 + 496) & 0x20) == 0)) != 0 )
          *(_BYTE *)(a2 + 6) = v14 | 1;
        _InterlockedAdd((volatile signed __int32 *)(a2 + 144), 1u);
        FsRtlReleaseHeaderMutex(a2 + 104);
        if ( (a4 & 0x10) == 0 )
        {
          if ( !*((_QWORD *)FileObject + 6) )
          {
            FileSizes = *(_CC_FILE_SIZES *)(a2 + 24);
            v15 = *(_DWORD *)(a2 + 496);
            ValidDataLength = FileSizes.ValidDataLength;
            if ( (v15 & 0x20) != 0 )
              ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
            FileSizes.ValidDataLength = ValidDataLength;
            v17 = *(_DWORD *)(a2 + 240) != 128
               || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
               || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
               || (a4 & 8) != 0;
            if ( (v15 & 1) != 0 )
            {
              FileSizes.AllocationSize.QuadPart -= v41[245];
              FileSizes.FileSize.QuadPart -= v41[245];
            }
            CcInitializeCacheMap(FileObject, &FileSizes, v17, &Callbacks, (PVOID)a2);
            if ( NtfsDiskAccountingEnabled )
              CcSetAdditionalCacheAttributesEx(FileObject, 16LL);
            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
            CcSetParallelFlushFile(FileObject, 1u);
          }
          if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
          {
            v18 = v41[8];
            if ( a2 != v18 )
            {
              if ( v18 )
                v19 = *(_QWORD *)(v18 + 264);
              else
                v19 = 0LL;
              CcSetLogHandleForFileEx(FileObject, v41[27], LfsFlushToLsn, NtfsQueryLogFileUsage, v19);
            }
          }
        }
        *v40 = FileObject;
      }
    }
    if ( v29 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
    }
    if ( v30 )
      ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
  }
  return FileHandle;
}
