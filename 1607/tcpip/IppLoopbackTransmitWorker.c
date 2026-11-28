/*
 * XREFs of IppLoopbackTransmitWorker @ 0x1C00BC880
 * Callers:
 *     <none>
 * Callees:
 *     IppLoopbackTransmit @ 0x1C00BC8CC (IppLoopbackTransmit.c)
 */

void __fastcall IppLoopbackTransmitWorker(PDEVICE_OBJECT DeviceObject, KSPIN_LOCK *Context)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v4; // bl

  v2 = Context + 2268;
  v4 = KeAcquireSpinLockRaiseToDpc(Context + 2268);
  IppLoopbackTransmit(Context);
  KeReleaseSpinLock(v2, v4);
}
