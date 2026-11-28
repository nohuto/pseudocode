/*
 * XREFs of IppLoopbackTransmitWorker @ 0x1C0072910
 * Callers:
 *     <none>
 * Callees:
 *     IppLoopbackTransmit @ 0x1C007295C (IppLoopbackTransmit.c)
 */

void __fastcall IppLoopbackTransmitWorker(PDEVICE_OBJECT DeviceObject, KSPIN_LOCK *Context)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v4; // bl

  v2 = Context + 2265;
  v4 = KeAcquireSpinLockRaiseToDpc(Context + 2265);
  IppLoopbackTransmit(Context);
  KeReleaseSpinLock(v2, v4);
}
