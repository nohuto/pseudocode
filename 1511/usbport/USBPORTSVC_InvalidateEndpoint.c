/*
 * XREFs of USBPORTSVC_InvalidateEndpoint @ 0x1C001E400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORTSVC_InvalidateEndpoint(__int64 a1)
{
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
}
