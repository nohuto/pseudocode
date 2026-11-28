/*
 * XREFs of TxfIoCreateFile @ 0x1C01587F8
 * Callers:
 *     TxfClearDir @ 0x1C004B534 (TxfClearDir.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0158790 (TxfOpenByNameInTxfSubdir.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01F3970 (TxfOpenByNameInParentWithHandle.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C00292E0 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C004B1B0 (TxfClearTxfDataAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfReadTxfEpoch @ 0x1C01460B4 (TxfReadTxfEpoch.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 */

NTSTATUS __fastcall TxfIoCreateFile(
        __int64 a1,
        _UNICODE_STRING *a2,
        void *a3,
        ULONG a4,
        int a5,
        __int64 a6,
        PHANDLE FileHandle,
        PVOID *Object)
{
  PVOID *v10; // rax
  PVOID *v11; // r14
  HANDLE *v12; // r15
  int v13; // esi
  NTSTATUS result; // eax
  __int64 v15; // rsi
  __int64 v16; // r8
  char v17; // r14
  __int64 v18; // r8
  __int64 v19; // rdx
  NTSTATUS v20; // [rsp+84h] [rbp-74h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v23; // [rsp+108h] [rbp+10h] BYREF

  v23 = 0LL;
  v10 = Object;
  if ( Object )
    *Object = 0LL;
  v11 = (PVOID *)&v23;
  if ( v10 )
    v11 = v10;
  Object = v11;
  v12 = FileHandle;
  *FileHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  IoStatusBlock.Status = 0;
  a5 = *(_DWORD *)(a1 + 4) & 0x200;
  v13 = a5;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  result = IoCreateFileSpecifyDeviceObjectHint(
             v12,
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
             *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 240LL) + 8LL));
  if ( !v13 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( result >= 0 )
  {
    v20 = ObReferenceObjectByHandle(*v12, 0, (POBJECT_TYPE)IoFileObjectType, 0, v11, 0LL);
    ObfDereferenceObject(*v11);
    _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)*v11 + 4) + 4LL), 0x70u);
    v15 = *(_QWORD *)(*((_QWORD *)*v11 + 3) + 168LL);
    v17 = NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a1 + 64), v16);
    NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
    if ( TxfReadTxfEpoch(a1, v15, &a5) && a5 != *(_DWORD *)(*(_QWORD *)(v15 + 288) + 584LL) )
    {
      TxfClearTxfDataAttribute(a1, v15);
      v19 = *(_QWORD *)(v15 + 288);
      if ( v19 != *(_QWORD *)(*(_QWORD *)(v19 + 16) + 6368LL) )
        TxfAddTxfDataAttribute(a1, v19, v15, 0LL, *(_DWORD *)(v19 + 88) == *(_DWORD *)(v15 + 8), 0, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIrpContext(a1, 0LL, v18);
    if ( v17 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
    NtfsPurgeFileRecordCache(a1);
    return v20;
  }
  return result;
}
