/*
 * XREFs of Fl4tPnpEvent @ 0x1C00ADFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Fl4tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent(a1, a2);
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C01B6CE0 = 1;
  return 0LL;
}
