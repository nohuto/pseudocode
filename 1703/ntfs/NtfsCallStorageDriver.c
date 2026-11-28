/*
 * XREFs of NtfsCallStorageDriver @ 0x1C0003238
 * Callers:
 *     NtfsPagingFileIo @ 0x1C00263D0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003BAF0 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C0047030 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C0050468 (NtfsPerformVerifyDiskRead.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00A8958 (NtfsDeviceIoControlAsync3.c)
 *     NtfsFsdDeviceControl @ 0x1C00A8A50 (NtfsFsdDeviceControl.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 *     NtfsDeviceIoControl2 @ 0x1C013BA6C (NtfsDeviceIoControl2.c)
 *     NtfsTagFileForStorageNotification @ 0x1C013CF78 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C013E15C (NtfsPrepareForCriticalIo.c)
 *     NtfsCommonDeviceControl @ 0x1C01AA3AC (NtfsCommonDeviceControl.c)
 *     NtfsGetSfioReservation @ 0x1C01ACD3C (NtfsGetSfioReservation.c)
 *     NtfsSetSfioReservation @ 0x1C01ADB90 (NtfsSetSfioReservation.c)
 *     NtfsRepairCopiesInternal @ 0x1C01BBFE8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1C01BED14 (NtfsScrubDsmAction.c)
 *     NtfsShutdownVolume @ 0x1C01E1150 (NtfsShutdownVolume.c)
 *     NtfsDeviceIoControlAsync @ 0x1C020C880 (NtfsDeviceIoControlAsync.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsCallStorageDriver(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, PVOID Context, _DWORD *a6)
{
  __int64 v6; // r10
  NTSTATUS result; // eax
  _QWORD Parameter[4]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-18h]

  v6 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(v6 - 72) == 4
    && (*(_DWORD *)(a3 + 24) & 0x40000) != 0
    && a4
    && a4 != MmBadPointer
    && (*(_DWORD *)(a4[21] + 4LL) & 0x100) == 0 )
  {
    *(_BYTE *)(v6 - 70) |= 0x20u;
  }
  Parameter[0] = a1;
  Parameter[1] = a2;
  result = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
  if ( a6 )
  {
    if ( result >= 0 )
      *a6 = v9;
  }
  return result;
}
