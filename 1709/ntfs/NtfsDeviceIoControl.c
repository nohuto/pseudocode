/*
 * XREFs of NtfsDeviceIoControl @ 0x1C01360C8
 * Callers:
 *     NtfsQueryOffloadSupport @ 0x1C00432E0 (NtfsQueryOffloadSupport.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsScanEntireBitmap @ 0x1C010B430 (NtfsScanEntireBitmap.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C0131ED8 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsUpdateTieringInfo @ 0x1C01328A0 (NtfsUpdateTieringInfo.c)
 *     NtfsDetermineVirtualDisk @ 0x1C0134D54 (NtfsDetermineVirtualDisk.c)
 *     NtfsDetermineUsbUasState @ 0x1C013514C (NtfsDetermineUsbUasState.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C013519C (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsGetDiskGeometry @ 0x1C0135578 (NtfsGetDiskGeometry.c)
 *     NtfsInitializeRemovableDevice @ 0x1C01356B0 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskProperties @ 0x1C013589C (NtfsGetDiskProperties.c)
 *     NtfsReadFromPlex @ 0x1C01BF8D8 (NtfsReadFromPlex.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01CD918 (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C0024058 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDeviceIoControl(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        ULONG a3,
        char a4,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        ULONG_PTR *a9)
{
  PIRP v13; // rax
  _IRP *v14; // rsi
  NTSTATUS v15; // eax
  unsigned int v16; // ebx
  unsigned int Status; // ebx
  __int64 v19; // [rsp+50h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-30h] BYREF
  struct _KEVENT Object; // [rsp+68h] [rbp-20h] BYREF

  KeInitializeEvent(&Object, NotificationEvent, 0);
  v13 = IoBuildDeviceIoControlRequest(
          a3,
          a2,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Object,
          &IoStatusBlock);
  v14 = v13;
  if ( !v13 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1190422LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1190422LL);
  }
  *(_BYTE *)(*((_QWORD *)v13 + 23) - 70LL) |= a4;
  v15 = NtfsCallStorageDriver((__int64)a2, (__int64)v13, *(_QWORD *)(a1 + 64), 0LL, 0LL, &v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    *((_DWORD *)v14 + 12) = v15;
    IofCompleteRequest(v14, 1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1190450LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1190450LL);
  }
  Status = v19;
  if ( (_DWORD)v19 == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, Status, 1190468LL);
  if ( (int)(Status + 0x80000000) < 0 || Status == -2147483643 )
  {
    if ( a9 )
      *a9 = IoStatusBlock.Information;
  }
  return Status;
}
