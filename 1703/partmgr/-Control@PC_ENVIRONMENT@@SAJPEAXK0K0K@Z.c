/*
 * XREFs of ?Control@PC_ENVIRONMENT@@SAJPEAXK0K0K@Z @ 0x1C001C1CC
 * Callers:
 *     ?Initialize@PC_DISK@@QEAAJPEAX@Z @ 0x1C0005318 (-Initialize@PC_DISK@@QEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PC_ENVIRONMENT::Control(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoControlCode,
        void *a3,
        __int64 a4,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  _IRP *v8; // rax
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v8 = IoBuildDeviceIoControlRequest(
         IoControlCode,
         DeviceObject,
         0LL,
         0,
         OutputBuffer,
         OutputBufferLength,
         0,
         &Object,
         &IoStatusBlock);
  if ( !v8 )
    return -1073741670;
  result = IofCallDriver(DeviceObject, v8);
  if ( result == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    return IoStatusBlock.Status;
  }
  return result;
}
