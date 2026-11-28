/*
 * XREFs of NtfsDeviceIoControl @ 0x1C00A8B8C
 * Callers:
 *     NtfsQueryOffloadSupport @ 0x1C003E768 (NtfsQueryOffloadSupport.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C011A9CC (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C01291F4 (NtfsUpdateTieringInfo.c)
 *     NtfsDetermineVirtualDisk @ 0x1C0132A14 (NtfsDetermineVirtualDisk.c)
 *     NtfsDetermineUsbUasState @ 0x1C0132E0C (NtfsDetermineUsbUasState.c)
 *     NtfsGetDiskProperties @ 0x1C0132E5C (NtfsGetDiskProperties.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0133458 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsInitializeRemovableDevice @ 0x1C013350C (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskGeometry @ 0x1C0133608 (NtfsGetDiskGeometry.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsReadFromPlex @ 0x1C01ABD64 (NtfsReadFromPlex.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01BA440 (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0003238 (NtfsCallStorageDriver.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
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
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1190310LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1190310LL);
  }
  *(_BYTE *)(*((_QWORD *)v13 + 23) - 70LL) |= a4;
  v15 = NtfsCallStorageDriver((__int64)a2, (__int64)v13, *(_QWORD *)(a1 + 64), 0LL, 0LL, &v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    *((_DWORD *)v14 + 12) = v15;
    IofCompleteRequest(v14, 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1190338LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1190338LL);
  }
  Status = v19;
  if ( (_DWORD)v19 == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, Status, 1190356LL);
  if ( (int)(Status + 0x80000000) < 0 || Status == -2147483643 )
  {
    if ( a9 )
      *a9 = IoStatusBlock.Information;
  }
  return Status;
}
