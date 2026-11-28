/*
 * XREFs of NtfsShutdownVolume @ 0x1C01C428C
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1C01C4270 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1C01C4430 (NtfsShutdownVolumeWorker.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C3EAC (NtfsCheckpointVolumeForShutdown.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C4438 (TxfShutdownVolumeNoRaise.c)
 */

void __fastcall NtfsShutdownVolume(unsigned int *Context1, __int64 a2, char a3)
{
  unsigned int v3; // eax
  int v5; // ecx
  char v7; // si
  PIRP v9; // rdi
  NTSTATUS v10; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+80h] [rbp+8h] BYREF

  v3 = Context1[2];
  v5 = *(_DWORD *)(a2 + 4);
  v7 = BYTE2(v3) & 1;
  if ( (v5 & 0x20) == 0 && (v5 & 1) != 0 )
  {
    Context1[2] = v3 | 0x10000;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6508) & 2) != 0 )
      TxfShutdownVolumeNoRaise((_DWORD)Context1);
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)Context1);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, (struct _ERESOURCE *)a2, 0);
    }
    if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      NtfsCheckpointVolumeForShutdown(Context1, a2);
    NtfsCommitCurrentTransaction((__int64)Context1);
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20u);
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
      ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
    }
    if ( !v7 )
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
