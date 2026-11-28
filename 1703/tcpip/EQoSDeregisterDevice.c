/*
 * XREFs of EQoSDeregisterDevice @ 0x1C01508D0
 * Callers:
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeregisterDevice(_DEVICE_OBJECT *a1)
{
  if ( EQoSDeviceObject )
  {
    IoDeleteDevice(a1);
    EQoSDeviceObject = 0LL;
  }
}
