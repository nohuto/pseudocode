/*
 * XREFs of USBPORT_RefValidDeviceHandle @ 0x1C003B75C
 * Callers:
 *     USBPORT_ClearTtBuffer @ 0x1C003ADE0 (USBPORT_ClearTtBuffer.c)
 * Callees:
 *     USBPORT_NeoValidDeviceHandle @ 0x1C001A610 (USBPORT_NeoValidDeviceHandle.c)
 */

__int64 __fastcall USBPORT_RefValidDeviceHandle(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h]

  v5 = -1073741810;
  if ( USBPORT_NeoValidDeviceHandle(a1, a2, a3, a3, v7, a5, 0) )
    return 0;
  return v5;
}
