/*
 * XREFs of PmSendDeviceControl @ 0x1C001E6F0
 * Callers:
 *     PmDecrementPendingPartitionsCount @ 0x1C00020C0 (PmDecrementPendingPartitionsCount.c)
 *     PmStartDevice @ 0x1C0005BFC (PmStartDevice.c)
 *     PmVolumeManagerArrival @ 0x1C0006DF0 (PmVolumeManagerArrival.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E430 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001A230 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmConstructDeviceLocation @ 0x1C001C6B0 (PmConstructDeviceLocation.c)
 *     PmGetHybridInfo @ 0x1C001C828 (PmGetHybridInfo.c)
 *     PmGetFirmwareInfo @ 0x1C001CA80 (PmGetFirmwareInfo.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001CBF8 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGetDriveGeometry @ 0x1C001E44C (PmGetDriveGeometry.c)
 *     ?Control@PM_DISK@@UEAAJKPEAXK0K@Z @ 0x1C001E480 (-Control@PM_DISK@@UEAAJKPEAXK0K@Z.c)
 *     PmQueryStorageProperty @ 0x1C001E5C8 (PmQueryStorageProperty.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E7CC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0020D30 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Control@PM_DRIVE@@UEAAJKPEAXK0K@Z @ 0x1C0021200 (-Control@PM_DRIVE@@UEAAJKPEAXK0K@Z.c)
 *     PmIoctlDsmQuerySectorWrite @ 0x1C00227DC (PmIoctlDsmQuerySectorWrite.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0022F48 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmConstructDeviceLocationVhd @ 0x1C0023C70 (PmConstructDeviceLocationVhd.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PmSendDeviceControl(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        BOOLEAN InternalDeviceIoControl)
{
  _IRP *v11; // rax
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v11 = IoBuildDeviceIoControlRequest(
          IoControlCode,
          DeviceObject,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          InternalDeviceIoControl,
          &Object,
          &IoStatusBlock);
  if ( !v11 )
    return -1073741670;
  result = IofCallDriver(DeviceObject, v11);
  if ( result == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    return IoStatusBlock.Status;
  }
  return result;
}
