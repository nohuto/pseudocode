/*
 * XREFs of NtfsDeviceIoControl @ 0x1C00FC5D8
 * Callers:
 *     NtfsQueryOffloadSupport @ 0x1C003CDB8 (NtfsQueryOffloadSupport.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ADACC (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C00F9D84 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsDetermineVirtualDisk @ 0x1C0108AF8 (NtfsDetermineVirtualDisk.c)
 *     NtfsDetermineUsbUasState @ 0x1C0108EEC (NtfsDetermineUsbUasState.c)
 *     NtfsGetDiskProperties @ 0x1C0108F34 (NtfsGetDiskProperties.c)
 *     NtfsInitializeRemovableDevice @ 0x1C01094C0 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskGeometry @ 0x1C01095B8 (NtfsGetDiskGeometry.c)
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     NtfsScanEntireBitmap @ 0x1C0114F30 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C0115A40 (NtfsUpdateTieringInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsReadFromPlex @ 0x1C0193D14 (NtfsReadFromPlex.c)
 *     NtfsIsVolumeDASCapable @ 0x1C019D2A4 (NtfsIsVolumeDASCapable.c)
 *     NtfsLoadAddressRangeForDAS @ 0x1C019D3F4 (NtfsLoadAddressRangeForDAS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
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
  NTSTATUS v16; // ebx
  unsigned __int32 Status; // ebx
  unsigned __int32 v19; // [rsp+50h] [rbp-38h] BYREF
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
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1189847);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1189847LL);
  }
  *(_BYTE *)(*((_QWORD *)v13 + 23) - 70LL) |= a4;
  v15 = NtfsCallStorageDriver((__int64)a2, (__int64)v13, 0LL, &v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    *((_DWORD *)v14 + 12) = v15;
    IofCompleteRequest(v14, 1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1189873);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1189873LL);
  }
  Status = v19;
  if ( v19 == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, Status, 1189891);
  if ( (int)(Status + 0x80000000) < 0 || Status == -2147483643 )
  {
    if ( a9 )
      *a9 = IoStatusBlock.Information;
  }
  return Status;
}
