/*
 * XREFs of _UcxUsbDeviceInitSetEventCallbacks @ 0x1C0007DB0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C001A000 (memmove.c)
 */

void *__fastcall UcxUsbDeviceInitSetEventCallbacks(__int64 a1, __int64 a2, unsigned int *a3)
{
  return memmove((void *)(a2 + 88), a3, *a3);
}
