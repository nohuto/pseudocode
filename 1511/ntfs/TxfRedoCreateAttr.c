/*
 * XREFs of TxfRedoCreateAttr @ 0x1C01DC378
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0180758 (NtfsCreateReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01CB3F0 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
{
  char v8; // r13
  WCHAR *v9; // rax
  __int64 v10; // rcx
  const CLFS_LSN *v11; // r15
  int v12; // ecx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // edx
  int v18; // ebx
  int v19; // esi
  __int64 v20; // r8
  __int64 v21; // r9
  NTSTATUS v22; // edx
  int *v23; // roff
  int v24; // edx
  __int64 v25; // rcx
  int v26; // esi
  unsigned int v27; // ecx
  const CLFS_LSN *v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  int AllocationSize; // [rsp+20h] [rbp-188h]
  int AllocationSizea; // [rsp+20h] [rbp-188h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-120h] BYREF
  __int64 v34; // [rsp+98h] [rbp-110h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-108h] BYREF
  unsigned int v36; // [rsp+A8h] [rbp-100h]
  __int64 v37; // [rsp+B0h] [rbp-F8h] BYREF
  int v38[2]; // [rsp+B8h] [rbp-F0h] BYREF
  UNICODE_STRING Source; // [rsp+C0h] [rbp-E8h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-D8h] BYREF
  void *v41; // [rsp+D8h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-C8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-98h] BYREF
  __int64 v44[12]; // [rsp+120h] [rbp-88h] BYREF
  int Status; // [rsp+1C0h] [rbp+18h]

  *(_DWORD *)&Destination.Length = 0;
  Destination.Buffer = 0LL;
  v8 = 0;
  v35 = 0LL;
  *(_QWORD *)v38 = 0LL;
  v34 = 0LL;
  v37 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v9 = 0LL;
  Source.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v41, &v40) >= 0 )
  {
    NtfsDecodeFileObject(a1, v40, (__int64)&v35, v38, (__int64)&v34, (__int64)&v37, 0);
    v11 = *(const CLFS_LSN **)v38;
    if ( ClfsLsnGreater(a4, (const CLFS_LSN *)(*(_QWORD *)v38 + 216LL)) )
    {
      if ( *(_DWORD *)(a3 + 100) == 128 )
      {
        Destination.MaximumLength = Source.MaximumLength + 2;
        Destination.Buffer = (PWCH)ExAllocatePoolWithTag(
                                     (POOL_TYPE)17,
                                     (unsigned __int16)(Source.MaximumLength + 2),
                                     0x31667854u);
        RtlAppendUnicodeToString(&Destination, L":");
        RtlAppendUnicodeStringToString(&Destination, &Source);
        memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = v41;
        ObjectAttributes.ObjectName = &Destination;
        ObjectAttributes.Attributes = 512;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        Status = IoCreateFileSpecifyDeviceObjectHint(
                   FileHandle,
                   0xE0100u,
                   &ObjectAttributes,
                   &IoStatusBlock,
                   0LL,
                   0,
                   0,
                   3u,
                   0x200040u,
                   0LL,
                   0,
                   CreateFileTypeNone,
                   0LL,
                   0x900u,
                   *(PVOID *)(*(_QWORD *)(v35 + 232) + 8LL));
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( Status < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, Status, 3229980);
          ExRaiseStatus(Status);
        }
        v26 = 1;
        NtfsAcquirePagingResourceExclusive(v25, (__int64)v11, 1u);
        v27 = 0;
        v36 = 0;
        while ( v27 < 2 )
        {
          v28 = *(const CLFS_LSN **)(a1 + 8LL * v27 + 40);
          if ( !v28 || v28 == v11 )
          {
            *(_QWORD *)(a1 + 8LL * v27 + 40) = v11;
            break;
          }
          v36 = ++v27;
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
        if ( (*(_DWORD *)(v34 + 496) & 0x10000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3229992);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3229992LL);
        }
        if ( !a4 || (v11->offset.cidContainer & 0x100000) != 0 )
          v26 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v11,
          v29,
          v30,
          AllocationSizea,
          0,
          v26,
          a4,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      else
      {
        if ( *(_DWORD *)(a3 + 100) != 192 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            18807,
            "Status",
            *(_DWORD *)(a3 + 100));
          v12 = *(_DWORD *)(a3 + 100);
          if ( v12 == -1073741801
            || (v13 = (unsigned int)(v12 + 1073741697), (unsigned int)v13 <= 0x22)
            && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v12 == -1072037845
                 || v12 == -1073741202
                 || v12 == -1073741435
                 || v12 == -1073741496
                 || (v15 = (unsigned int)(v12 + 1073741667), (unsigned int)v15 <= 0x23)
                 && (v16 = 0x800000041LL, _bittest64(&v16, v15))
                 || (unsigned int)(v12 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v12 + 1073741811))
                 || v12 == -2147483626
                 || v12 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1072103376, 3230072);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
        if ( (*(_DWORD *)(v34 + 496) & 0x10000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3230015);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230015LL);
        }
        v18 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
        memset(v44, 0, 0x58uLL);
        v19 = 1;
        v8 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v35 + 152), 0);
        NtfsCreateReparsePointInternal(
          (_DWORD *)a1,
          (__int64)v11,
          (char *)(a3 + *(unsigned __int16 *)(a3 + 106)),
          *(unsigned __int16 *)(a3 + 104),
          v18,
          1,
          v44);
        if ( !a4 || (v11->offset.cidContainer & 0x100000) != 0 )
          v19 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v11,
          v20,
          v21,
          AllocationSize,
          0,
          v19,
          a4,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v22 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
        if ( v22 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v22, 3230051);
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 3230051LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        v10 = v37;
        v23 = (int *)(v37 + 4);
        *(_DWORD *)(v37 + 4) |= 0x200000u;
        v24 = *v23;
        if ( (v11[20].offset.idxRecord & 0x10000000) == 0 )
          *(_DWORD *)(v10 + 4) = v24 | 0x400000;
      }
    }
  }
  if ( v8 )
    NtfsCleanupAttributeContext(v10, v44);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
}
