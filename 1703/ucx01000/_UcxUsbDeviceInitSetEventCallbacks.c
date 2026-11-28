/*
 * XREFs of _UcxUsbDeviceInitSetEventCallbacks @ 0x1C0007F50
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C001B180 (memmove.c)
 *     memset @ 0x1C001B4C0 (memset.c)
 */

void *__fastcall UcxUsbDeviceInitSetEventCallbacks(__int64 a1, __int64 a2, _DWORD *a3)
{
  if ( *a3 < 0x60u )
    memset((void *)(a2 + 88), 0, 0x60uLL);
  return memmove((void *)(a2 + 88), a3, (unsigned int)*a3);
}
