/*
 * XREFs of Fl4tPnpEvent @ 0x1C00989B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Fl4tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C01C7D10 = 1;
  return 0LL;
}
