/*
 * XREFs of NtfsShutdownVolume @ 0x1C01E1150
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1C01E1130 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1C01E12F0 (NtfsShutdownVolumeWorker.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0003238 (NtfsCallStorageDriver.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01E0D4C (NtfsCheckpointVolumeForShutdown.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01E1300 (TxfShutdownVolumeNoRaise.c)
 */

void __fastcall NtfsShutdownVolume(unsigned int *Context1, __int64 a2, char a3)
{
  unsigned int v3; // eax
  int v6; // ebp
  int v8; // ecx
  PIRP v9; // rdi
  NTSTATUS v10; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+80h] [rbp+8h] BYREF

  v3 = Context1[2];
  v6 = v3 & 0x10000;
  v8 = *(_DWORD *)(a2 + 4);
  if ( (v8 & 0x20) == 0 && (v8 & 1) != 0 )
  {
    Context1[2] = v3 | 0x10000;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6556) & 2) != 0 )
      TxfShutdownVolumeNoRaise((_DWORD)Context1);
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)Context1);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, a2, 0);
    }
    if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      NtfsCheckpointVolumeForShutdown(Context1, (_QWORD *)a2);
    NtfsCommitCurrentTransaction((__int64)Context1);
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20u);
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
      ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    }
    if ( !v6 )
      Context1[2] &= ~0x10000u;
    v9 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 216), 0LL, 0, 0LL, &Object, &IoStatusBlock);
    if ( v9 )
    {
      v10 = NtfsCallStorageDriver(*(_QWORD *)(a2 + 216), (__int64)v9, a2, 0LL, 0LL, &v13);
      if ( v10 < 0 )
      {
        *((_DWORD *)v9 + 12) = v10;
        IofCompleteRequest(v9, 1);
      }
      if ( (int)v13 >= 0 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        KeClearEvent(&Object);
      }
    }
  }
}
