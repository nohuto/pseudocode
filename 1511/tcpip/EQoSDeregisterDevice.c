/*
 * XREFs of EQoSDeregisterDevice @ 0x1C01473C4
 * Callers:
 *     NlCleanup @ 0x1C01E77E8 (NlCleanup.c)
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
