/*
 * XREFs of NtfsCallStorageDriver @ 0x1C001A458
 * Callers:
 *     NtfsSingleAsync @ 0x1C001A344 (NtfsSingleAsync.c)
 *     NtfsPagingFileIo @ 0x1C00267E4 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0037ECC (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C0044680 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C004FEC8 (NtfsPerformVerifyDiskRead.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FD0C4 (NtfsDeviceIoControlAsync3.c)
 *     NtfsFsdDeviceControl @ 0x1C00FD2E0 (NtfsFsdDeviceControl.c)
 *     NtfsDeviceIoControl @ 0x1C00FD418 (NtfsDeviceIoControl.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD90C (NtfsDeviceIoControl2.c)
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0144604 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01448EC (NtfsPrepareForCriticalIo.c)
 *     NtfsCommonDeviceControl @ 0x1C018B5F8 (NtfsCommonDeviceControl.c)
 *     NtfsClearSfioReservation @ 0x1C018DFDC (NtfsClearSfioReservation.c)
 *     NtfsGetSfioReservation @ 0x1C018E0E4 (NtfsGetSfioReservation.c)
 *     NtfsSetSfioReservation @ 0x1C018ED74 (NtfsSetSfioReservation.c)
 *     NtfsRepairCopiesInternal @ 0x1C019D388 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1C01A00B4 (NtfsScrubDsmAction.c)
 *     NtfsShutdownVolume @ 0x1C01C428C (NtfsShutdownVolume.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01FFE54 (NtfsDeviceIoControlAsync.c)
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
