/*
 * XREFs of NtfsCallStorageDriver @ 0x1C0018910
 * Callers:
 *     NtfsSingleAsync @ 0x1C0018184 (NtfsSingleAsync.c)
 *     NtfsPagingFileIo @ 0x1C0024428 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0039F28 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C00444A0 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C004C89C (NtfsPerformVerifyDiskRead.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FC2DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsFsdDeviceControl @ 0x1C00FC3B0 (NtfsFsdDeviceControl.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD248 (NtfsDeviceIoControl2.c)
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0121C38 (NtfsPrepareForCriticalIo.c)
 *     NtfsCommonDeviceControl @ 0x1C0131A70 (NtfsCommonDeviceControl.c)
 *     NtfsGetSfioReservation @ 0x1C0194A84 (NtfsGetSfioReservation.c)
 *     NtfsSetSfioReservation @ 0x1C01956B4 (NtfsSetSfioReservation.c)
 *     NtfsRepairCopiesInternal @ 0x1C01A2780 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1C01A51D8 (NtfsScrubDsmAction.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01A842C (NtfsTagFileForStorageNotification.c)
 *     NtfsShutdownVolume @ 0x1C01C586C (NtfsShutdownVolume.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01EAE60 (NtfsDeviceIoControlAsync.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsCallStorageDriver(__int64 a1, __int64 a2, void *a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  _QWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+50h] [rbp-18h]

  v6[0] = a1;
  v6[1] = a2;
  result = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, v6, 0x6000uLL, 0, a3);
  if ( a4 )
  {
    if ( result >= 0 )
      *a4 = v7;
  }
  return result;
}
