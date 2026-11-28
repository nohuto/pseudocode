/*
 * XREFs of Fl68PnpEvent @ 0x1C0007310
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x1C000ABD0 (FlPnpEvent.c)
 */

__int64 __fastcall Fl68PnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C01EE650 = 1;
  return 0LL;
}
