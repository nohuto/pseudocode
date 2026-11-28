/*
 * XREFs of PciSendIoctlForDsmEvaluation @ 0x1C00522C0
 * Callers:
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0037D80 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0037FC0 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0041A94 (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C00427AC (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0043048 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendIoctlForDsmEvaluation(
        _DEVICE_OBJECT *a1,
        void *a2,
        __int64 a3,
        void *a4,
        ULONG OutputBufferLength)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  _IRP *v8; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  AttachedDeviceReference = IoGetAttachedDeviceReference(a1);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v8 = IoBuildDeviceIoControlRequest(
         0x32C004u,
         AttachedDeviceReference,
         a2,
         0x40u,
         a4,
         OutputBufferLength,
         0,
         &Event,
         &IoStatusBlock);
  if ( v8 )
  {
    Status = IofCallDriver(AttachedDeviceReference, v8);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return Status;
}
