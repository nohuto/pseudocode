/*
 * XREFs of TxfIoCreateFile @ 0x1C0143944
 * Callers:
 *     TxfClearDir @ 0x1C0047C54 (TxfClearDir.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C01438D8 (TxfOpenByNameInTxfSubdir.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01D382C (TxfOpenByNameInParentWithHandle.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C0027D94 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C00478E0 (TxfClearTxfDataAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     TxfReadTxfEpoch @ 0x1C0129A80 (TxfReadTxfEpoch.c)
 *     TxfAddTxfDataAttribute @ 0x1C013B518 (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall TxfIoCreateFile(
        __int64 a1,
        _UNICODE_STRING *a2,
        void *a3,
        ULONG a4,
        int a5,
        __int64 a6,
        PHANDLE FileHandle,
        PVOID *Object)
{
  PVOID *v10; // rsi
  HANDLE *v11; // r12
  char v12; // r15
  NTSTATUS v13; // r14d
  __int64 v14; // rsi
  __int64 v15; // r8
  char v16; // r15
  __int64 v17; // rdx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-60h] BYREF
  __int64 v21; // [rsp+108h] [rbp+10h] BYREF

  v21 = 0LL;
  v10 = Object;
  if ( Object )
  {
    *Object = 0LL;
  }
  else
  {
    v10 = (PVOID *)&v21;
    Object = (PVOID *)&v21;
  }
  v11 = FileHandle;
  *FileHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  IoStatusBlock.Status = 0;
  LOBYTE(a5) = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  v12 = a5;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v13 = IoCreateFileSpecifyDeviceObjectHint(
          v11,
          0x10000u,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          7u,
          1u,
          a4,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          0x900u,
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 232LL) + 8LL));
  if ( !v12 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v13 >= 0 )
  {
    v13 = ObReferenceObjectByHandle(*v11, 0, (POBJECT_TYPE)IoFileObjectType, 0, v10, 0LL);
    ObfDereferenceObject(*v10);
    *(_DWORD *)(*((_QWORD *)*v10 + 4) + 4LL) |= 0x70u;
    v14 = *(_QWORD *)(*((_QWORD *)*v10 + 3) + 168LL);
    v16 = NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a1 + 64), v15);
    NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
    if ( TxfReadTxfEpoch(a1, v14, &a5) && a5 != *(_DWORD *)(*(_QWORD *)(v14 + 280) + 584LL) )
    {
      TxfClearTxfDataAttribute(a1, v14);
      v17 = *(_QWORD *)(v14 + 280);
      if ( v17 != *(_QWORD *)(*(_QWORD *)(v17 + 16) + 6312LL) )
        TxfAddTxfDataAttribute(a1, v17, v14, 0LL, *(_DWORD *)(v17 + 88) == *(_DWORD *)(v14 + 8), 0, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIrpContext(a1, 0LL);
    if ( v16 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
    NtfsPurgeFileRecordCache(a1);
  }
  return (unsigned int)v13;
}
