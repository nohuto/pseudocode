/*
 * XREFs of NtfsDeviceIoControl @ 0x1C00FD418
 * Callers:
 *     NtfsQueryOffloadSupport @ 0x1C003B748 (NtfsQueryOffloadSupport.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C00FD620 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsScanEntireBitmap @ 0x1C011BE68 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C011C824 (NtfsUpdateTieringInfo.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     NtfsDetermineVirtualDisk @ 0x1C013B230 (NtfsDetermineVirtualDisk.c)
 *     NtfsDetermineUsbUasState @ 0x1C013B624 (NtfsDetermineUsbUasState.c)
 *     NtfsGetDiskProperties @ 0x1C013B66C (NtfsGetDiskProperties.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C013BC14 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsInitializeRemovableDevice @ 0x1C013BCC4 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskGeometry @ 0x1C013BDB4 (NtfsGetDiskGeometry.c)
 *     NtfsReadFromPlex @ 0x1C018CD7C (NtfsReadFromPlex.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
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
  unsigned __int32 v16; // ebx
  unsigned __int32 Status; // ebx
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1190330LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1190330LL);
  }
  *(_BYTE *)(*((_QWORD *)v13 + 23) - 70LL) |= a4;
  v15 = NtfsCallStorageDriver((__int64)a2, (__int64)v13, *(_QWORD *)(a1 + 64), 0LL, 0LL, &v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    *((_DWORD *)v14 + 12) = v15;
    IofCompleteRequest(v14, 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1190358LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1190358LL);
  }
  Status = v19;
  if ( (_DWORD)v19 == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, Status, 1190376LL);
  if ( (int)(Status + 0x80000000) < 0 || Status == -2147483643 )
  {
    if ( a9 )
      *a9 = IoStatusBlock.Information;
  }
  return Status;
}
