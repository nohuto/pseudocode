/*
 * XREFs of USBPORTSVC_ReadWriteConfigSpace @ 0x1C0008DD0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ReadWriteConfigSpace @ 0x1C0008E08 (USBPORT_ReadWriteConfigSpace.c)
 */

__int64 __fastcall USBPORTSVC_ReadWriteConfigSpace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  return (unsigned int)USBPORT_ReadWriteConfigSpace(*(_QWORD *)(a1 - 7152), a2, a3, a4, a5) != 0 ? 8 : 0;
}
