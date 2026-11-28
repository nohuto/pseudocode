/*
 * XREFs of TxfRedoCreateAttr @ 0x1C01EBB50
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017655C (NtfsCreateReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01D1414 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
{
  WCHAR *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r15
  int v11; // ecx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // edx
  int v17; // ebx
  int v18; // esi
  __int64 v19; // r8
  __int64 v20; // r9
  signed __int32 v21; // edx
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // esi
  unsigned int i; // ecx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  int AllocationSize; // [rsp+20h] [rbp-198h]
  int AllocationSizea; // [rsp+20h] [rbp-198h]
  char v31; // [rsp+80h] [rbp-138h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-130h] BYREF
  unsigned int v33; // [rsp+98h] [rbp-120h]
  int v34[2]; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-110h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-100h] BYREF
  UNICODE_STRING Source; // [rsp+C0h] [rbp-F8h] BYREF
  int v39; // [rsp+D0h] [rbp-E8h]
  __int64 v40; // [rsp+D8h] [rbp-E0h] BYREF
  void *v41; // [rsp+E0h] [rbp-D8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+118h] [rbp-A0h] BYREF
  PVOID v44[12]; // [rsp+130h] [rbp-88h] BYREF
  int Status; // [rsp+1D0h] [rbp+18h]

  *(_DWORD *)&Destination.Length = 0;
  Destination.Buffer = 0LL;
  v31 = 0;
  v35 = 0LL;
  *(_QWORD *)v34 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
    v8 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v8 = 0LL;
  Source.Buffer = v8;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v41, &v40) >= 0 )
  {
    NtfsDecodeFileObject(a1, v40, (__int64)&v35, v34, (__int64)&v36, (__int64)&v37, 0);
    v10 = *(_QWORD *)v34;
    if ( ClfsLsnGreater(a4, (const CLFS_LSN *)(*(_QWORD *)v34 + 216LL)) )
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
                   *(PVOID *)(*(_QWORD *)(v35 + 240) + 8LL));
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( Status < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, Status, 3229992LL);
          ExRaiseStatus(Status);
        }
        v24 = 1;
        NtfsAcquirePagingResourceExclusive(v23, v10, 1u);
        for ( i = 0; ; ++i )
        {
          v33 = i;
          if ( i >= 2 )
            break;
          v26 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v26 || v26 == v10 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v10;
            break;
          }
        }
        NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
        if ( (*(_DWORD *)(v36 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3230004LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230004LL);
        }
        if ( !a4 || (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
          v24 = 0;
        TxfUpdateTxfDataAttributeMembers(a1, v10, v27, v28, AllocationSizea, 0, v24, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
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
            18819,
            "Status",
            *(_DWORD *)(a3 + 100));
          v11 = *(_DWORD *)(a3 + 100);
          if ( v11 == -1073741801
            || (v12 = (unsigned int)(v11 + 1073741697), (unsigned int)v12 <= 0x22)
            && (v13 = 0x408000001LL, _bittest64(&v13, v12)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v11 == -1072037845
                 || v11 == -1073741202
                 || v11 == -1073741435
                 || v11 == -1073741496
                 || (v14 = (unsigned int)(v11 + 1073741667), (unsigned int)v14 <= 0x23)
                 && (v15 = 0x800000041LL, _bittest64(&v15, v14))
                 || (unsigned int)(v11 + 1073741811) <= 0x15 && (v16 = 2097219, _bittest(&v16, v11 + 1073741811))
                 || v11 == -2147483626
                 || v11 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 3230084LL);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
        if ( (*(_DWORD *)(v36 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3230027LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230027LL);
        }
        v39 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
        v17 = v39;
        memset(v44, 0, 0x58uLL);
        v18 = 1;
        v31 = 1;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v35 + 152), 0);
        NtfsCreateReparsePointInternal(
          a1,
          v10,
          (char *)(a3 + *(unsigned __int16 *)(a3 + 106)),
          *(unsigned __int16 *)(a3 + 104),
          v17,
          1,
          v44);
        if ( !a4 || (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
          v18 = 0;
        TxfUpdateTxfDataAttributeMembers(a1, v10, v19, v20, AllocationSize, 0, v18, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
        v21 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
        if ( v21 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v21, 3230063LL);
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 3230063LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        v22 = v37;
        _InterlockedOr((volatile signed __int32 *)(v37 + 4), 0x200000u);
        if ( (*(_DWORD *)(*(_QWORD *)v34 + 160LL) & 0x10000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v22 + 4), 0x400000u);
      }
    }
  }
  if ( v31 )
    NtfsCleanupAttributeContext(v9, v44);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
}
