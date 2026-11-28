/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C00F9088
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0003E50 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsCachedRead @ 0x1C0013E5C (NtfsCachedRead.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     TxfClearDir @ 0x1C004B534 (TxfClearDir.c)
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00A2A6C (NtfsPrepareToShrinkFileSize.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A2B8C (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00A35F8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsReplaceAttribute @ 0x1C00A5E14 (NtfsReplaceAttribute.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00A7E18 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00A7FC0 (NtfsInitializeRecordAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x1C00AE5F0 (NtfsPrefetchFile.c)
 *     ReadIndexBuffer @ 0x1C00B9D10 (ReadIndexBuffer.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAllocateRecord @ 0x1C00E6B34 (NtfsAllocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0115768 (NtfsQueryAllocatedRanges.c)
 *     NtfsOpenSystemFile @ 0x1C0123764 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C019AF6C (NtfsBlockMftRecordAllocation.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C01C5910 (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C01E5A5C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01E7168 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01EF3B0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C01EF6A0 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C01F2FA8 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01F5C38 (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01FAD2C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01FB07C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C0201E28 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C0202EE4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C020D5BC (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0013B30 (NtfsIncrementCleanupCounts.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsSetFileObject @ 0x1C00F7570 (NtfsSetFileObject.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00F97A8 (NtfsUpdateBackingFileObject.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C010BB10 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsCreateCcb @ 0x1C013FBCC (NtfsCreateCcb.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        __int64 a5,
        PFILE_OBJECT *a6)
{
  __int64 v8; // r12
  PFILE_OBJECT *v9; // rdi
  char v10; // r13
  _DEVICE_OBJECT *v11; // rdx
  __int64 v12; // rcx
  PFILE_OBJECT StreamFileObjectLite; // rdi
  int v14; // r8d
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // rax
  bool v20; // r14
  __int64 v21; // r13
  int v22; // ecx
  int v23; // edx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // edi
  bool v29; // zf
  int v30; // r12d
  PFILE_OBJECT v31; // rdx
  int v32; // ecx
  __int64 *v33; // r8
  __int64 v34; // r9
  BOOL v35; // r9d
  char v37; // [rsp+40h] [rbp-B8h]
  char v38; // [rsp+41h] [rbp-B7h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-B0h]
  __int64 Ccb; // [rsp+58h] [rbp-A0h]
  HANDLE FileHandle; // [rsp+60h] [rbp-98h] BYREF
  int v43; // [rsp+68h] [rbp-90h]
  int v44; // [rsp+6Ch] [rbp-8Ch]
  __int64 v45; // [rsp+70h] [rbp-88h]
  __int64 v46; // [rsp+78h] [rbp-80h]
  __int64 v47; // [rsp+80h] [rbp-78h]
  __int64 v48; // [rsp+88h] [rbp-70h] BYREF
  PFILE_OBJECT *v49; // [rsp+90h] [rbp-68h]
  __int64 v50; // [rsp+98h] [rbp-60h]
  __int64 v51; // [rsp+A0h] [rbp-58h]
  __int128 v52; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-40h]

  v8 = a1;
  v46 = a1;
  v47 = a2;
  v9 = a6;
  v45 = *(_QWORD *)(a2 + 176);
  Ccb = 0LL;
  v48 = 0LL;
  FileHandle = 0LL;
  v37 = 0;
  v38 = 0;
  v10 = a4 & 4;
  if ( (a4 & 4) != 0 )
    *a6 = 0LL;
  if ( !v10 )
    v9 = (PFILE_OBJECT *)(a2 + 264);
  v49 = v9;
  if ( !*v9 || (a4 & 2) != 0 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
      v38 = 1;
    }
    if ( !*v9 || (a4 & 2) != 0 )
    {
      v11 = *(_DEVICE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 240LL) + 16LL);
      if ( (a4 & 2) != 0 )
      {
        v28 = -2147483640;
        v44 = -2147483640;
        v43 = 0;
        v29 = (*(_DWORD *)(v8 + 396) & 0x80008) == 0;
        v30 = 0;
        if ( !v29 )
          v30 = 2;
        v43 = v30;
        v31 = IoCreateStreamFileObjectEx(0LL, v11, &FileHandle);
        FileObject = v31;
        v32 = *(_DWORD *)(a2 + 240);
        if ( v32 == 160 || !*(_WORD *)(a2 + 248) )
        {
          v28 = -2147483638;
          v44 = -2147483638;
        }
        v33 = &v48;
        LOBYTE(v33) = v32 == 160;
        Ccb = NtfsCreateCcb(
                *(_QWORD *)(a2 + 168),
                a2,
                (_DWORD)v33,
                *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 34LL),
                v28,
                (__int64)v31,
                0,
                (__int64)&v48);
        _InterlockedOr((volatile signed __int32 *)(Ccb + 8), v30 | 4);
        v34 = *(_QWORD *)(a2 + 168);
        v8 = v46;
        if ( (*(_DWORD *)(v34 + 4) & 8) == 0 )
          NtfsUpdateFcbInfoFromDisk(v46, 1, 0, v34, 0LL, 0LL);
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
      else if ( (unsigned __int8)NtfsBuildInternalAttributeStreamName(v12, a2, (char *)StreamFileObjectLite + 88) )
      {
        *(_DWORD *)(a2 + 184) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      {
        v26 = *(_QWORD *)(v8 + 72);
        if ( v26 )
        {
          v50 = *(_QWORD *)(v26 + 184);
          v27 = *(_QWORD *)(v50 + 48);
          v51 = v27;
          if ( v27 )
            *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v27 + 80) & 0x8020;
        }
      }
      if ( Ccb )
        v14 = (*(_DWORD *)(a2 + 240) != 128) + 2;
      else
        v14 = 5;
      NtfsSetFileObject(v8, (__int64)StreamFileObjectLite, v14, a2, Ccb);
      *((_BYTE *)StreamFileObjectLite + 74) = 1;
      if ( v10 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
        *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 16LL;
        _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 64LL), 1u);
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
        v35 = *(int *)(Ccb + 4) < 0 && (*(_DWORD *)(Ccb + 8) & 2) == 0;
        NtfsIncrementCleanupCounts(a2, 0LL, 0, v35);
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
        v37 = 1;
        if ( a3 && (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(v8, a2, v15, v16);
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, v15);
        *(_BYTE *)(a2 + 6) &= ~1u;
        if ( ((unsigned __int8)~*(_BYTE *)(a2 + 6) & ((*(_BYTE *)(a2 + 496) & 0x20) == 0)) != 0 )
          *(_BYTE *)(a2 + 6) |= 1u;
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        if ( (a4 & 0x10) == 0 )
        {
          if ( *((_QWORD *)FileObject + 6) )
          {
            v21 = v45;
          }
          else
          {
            v52 = *(_OWORD *)(a2 + 24);
            v53 = *(_QWORD *)(a2 + 40);
            v18 = *(_DWORD *)(a2 + 496);
            v19 = v53;
            if ( (v18 & 0x20) != 0 )
              v19 = 0x7FFFFFFFFFFFFFFFLL;
            v53 = v19;
            v20 = *(_DWORD *)(a2 + 240) != 128
               || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
               || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
               || (a4 & 8) != 0;
            v21 = v45;
            if ( (v18 & 1) != 0 )
            {
              *(_QWORD *)&v52 = v52 - *(_QWORD *)(v45 + 2016);
              *((_QWORD *)&v52 + 1) -= *(_QWORD *)(v45 + 2016);
            }
            v22 = (*(_DWORD *)(a2 + 184) & 0x20000) != 0;
            v23 = *(_DWORD *)(*(_QWORD *)(a2 + 168) + 16LL);
            if ( (v23 & 0x80u) != 0 )
              v22 |= 2u;
            if ( (v23 & 0x40) != 0 )
              v22 |= 4u;
            LOBYTE(v17) = v20;
            CcInitializeCacheMapEx(FileObject, &v52, v17, &qword_1C007F070, a2, v22);
            if ( NtfsDiskAccountingEnabled )
              CcSetAdditionalCacheAttributesEx(FileObject, 16LL);
            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
            CcSetParallelFlushFile(FileObject, 1u);
          }
          if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
          {
            v24 = *(_QWORD *)(v21 + 64);
            if ( a2 != v24 )
            {
              if ( v24 )
                v25 = *(_QWORD *)(v24 + 264);
              else
                v25 = 0LL;
              CcSetLogHandleForFileEx(FileObject, *(_QWORD *)(v21 + 224), LfsFlushToLsn, NtfsQueryLogFileUsage, v25);
            }
          }
        }
        *v49 = FileObject;
      }
    }
    if ( v37 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
    }
    if ( v38 )
      ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
  }
  return FileHandle;
}
