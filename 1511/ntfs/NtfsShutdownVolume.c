/*
 * XREFs of NtfsShutdownVolume @ 0x1C01C586C
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021FA0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1C01C5850 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1C01C5A00 (NtfsShutdownVolumeWorker.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C5464 (NtfsCheckpointVolumeForShutdown.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C5A08 (TxfShutdownVolumeNoRaise.c)
 */

void __fastcall NtfsShutdownVolume(unsigned int *Context1, __int64 a2, char a3)
{
  unsigned int v3; // eax
  int v5; // ecx
  char v7; // bp
  __int64 v9; // r8
  PIRP v10; // rax
  _IRP *v11; // rdi
  NTSTATUS v12; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+80h] [rbp+8h] BYREF

  v3 = Context1[2];
  v5 = *(_DWORD *)(a2 + 4);
  v7 = BYTE2(v3) & 1;
  if ( (v5 & 0x20) == 0 && (v5 & 1) != 0 )
  {
    Context1[2] = v3 | 0x10000;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6500) & 2) != 0 )
    {
      LOBYTE(v9) = a3;
      TxfShutdownVolumeNoRaise(Context1, a2, v9);
    }
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)Context1);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, a2, 0);
    }
    if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      NtfsCheckpointVolumeForShutdown(Context1, a2);
    NtfsCommitCurrentTransaction((__int64)Context1);
    *(_DWORD *)(a2 + 4) |= 0x20u;
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
      ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    }
    if ( !v7 )
      Context1[2] &= ~0x10000u;
    v10 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 208), 0LL, 0, 0LL, &Object, &IoStatusBlock);
    v11 = v10;
    if ( v10 )
    {
      v12 = NtfsCallStorageDriver(*(_QWORD *)(a2 + 208), (__int64)v10, 0LL, &v15);
      if ( v12 < 0 )
      {
        *((_DWORD *)v11 + 12) = v12;
        IofCompleteRequest(v11, 1);
      }
      if ( v15 >= 0 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        KeClearEvent(&Object);
      }
    }
  }
}
