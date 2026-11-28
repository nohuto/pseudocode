/*
 * XREFs of NtfsCallStorageDriver @ 0x1C0024058
 * Callers:
 *     NtfsSingleAsync @ 0x1C0023F40 (NtfsSingleAsync.c)
 *     NtfsPagingFileIo @ 0x1C002AD98 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003FB54 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C004A900 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C0053B34 (NtfsPerformVerifyDiskRead.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsCommonDeviceControl @ 0x1C00A5390 (NtfsCommonDeviceControl.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C01357AC (NtfsDeviceIoControlAsync3.c)
 *     NtfsFsdDeviceControl @ 0x1C0135E90 (NtfsFsdDeviceControl.c)
 *     NtfsDeviceIoControl @ 0x1C01360C8 (NtfsDeviceIoControl.c)
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 *     NtfsDeviceIoControl2 @ 0x1C014E658 (NtfsDeviceIoControl2.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015A498 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C015A77C (NtfsPrepareForCriticalIo.c)
 *     NtfsGetSfioReservation @ 0x1C01C0818 (NtfsGetSfioReservation.c)
 *     NtfsSetSfioReservation @ 0x1C01C11D4 (NtfsSetSfioReservation.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1C01D22B0 (NtfsScrubDsmAction.c)
 *     NtfsShutdownVolume @ 0x1C01F2FE0 (NtfsShutdownVolume.c)
 *     NtfsDeviceIoControlAsync @ 0x1C021B5F0 (NtfsDeviceIoControlAsync.c)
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
