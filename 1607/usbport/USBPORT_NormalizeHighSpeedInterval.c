/*
 * XREFs of USBPORT_NormalizeHighSpeedInterval @ 0x1C0020CD8
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000FB20 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall USBPORT_NormalizeHighSpeedInterval(char a1)
{
  char v1; // al

  if ( a1 )
    --a1;
  v1 = a1;
  if ( (unsigned __int8)a1 > 5u )
    v1 = 5;
  return 1 << v1;
}
