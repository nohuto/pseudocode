/*
 * XREFs of TxfIoCreateFile @ 0x1C01E1D48
 * Callers:
 *     TxfClearDir @ 0x1C0049DF4 (TxfClearDir.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01E2A4C (TxfOpenByNameInParentWithHandle.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C01E2B58 (TxfOpenByNameInTxfSubdir.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C0048ED0 (NtfsAcquireSharedVcbMounted.c)
 *     TxfClearTxfDataAttribute @ 0x1C0049A80 (TxfClearTxfDataAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     TxfReadTxfEpoch @ 0x1C012E01C (TxfReadTxfEpoch.c)
 *     TxfAddTxfDataAttribute @ 0x1C01DAF2C (TxfAddTxfDataAttribute.c)
 */

NTSTATUS __fastcall TxfIoCreateFile(
        __int64 a1,
        _UNICODE_STRING *a2,
        void *a3,
        ULONG a4,
        int a5,
        __int64 a6,
        PHANDLE FileHandle,
        PVOID *a8)
{
  PVOID *v10; // rsi
  HANDLE *v11; // r15
  char v12; // r14
  NTSTATUS result; // eax
  __int64 v14; // rsi
  __int64 v15; // r8
  char v16; // r14
  __int64 v17; // rdx
  NTSTATUS v18; // [rsp+84h] [rbp-74h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v21; // [rsp+108h] [rbp+10h] BYREF

  v21 = 0LL;
  v10 = a8;
  if ( a8 )
  {
    *a8 = 0LL;
  }
  else
  {
    v10 = (PVOID *)&v21;
    a8 = (PVOID *)&v21;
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
  result = IoCreateFileSpecifyDeviceObjectHint(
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
             *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 240LL) + 8LL));
  if ( !v12 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( result >= 0 )
  {
    v18 = ObReferenceObjectByHandle(*v11, 0, (POBJECT_TYPE)IoFileObjectType, 0, v10, 0LL);
    ObfDereferenceObject(*v10);
    _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)*v10 + 4) + 4LL), 0x70u);
    v14 = *(_QWORD *)(*((_QWORD *)*v10 + 3) + 168LL);
    v16 = NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a1 + 64), v15);
    NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
    if ( TxfReadTxfEpoch(a1, v14, &a5) && a5 != *(_DWORD *)(*(_QWORD *)(v14 + 280) + 584LL) )
    {
      TxfClearTxfDataAttribute(a1, v14);
      v17 = *(_QWORD *)(v14 + 280);
      if ( v17 != *(_QWORD *)(*(_QWORD *)(v17 + 16) + 6320LL) )
        TxfAddTxfDataAttribute(a1, v17, v14, 0LL, *(_DWORD *)(v17 + 88) == *(_DWORD *)(v14 + 8), 0, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIrpContext(a1, 0LL);
    if ( v16 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2184LL));
    NtfsPurgeFileRecordCache(a1);
    return v18;
  }
  return result;
}
