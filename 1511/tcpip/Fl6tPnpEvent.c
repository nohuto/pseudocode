/*
 * XREFs of Fl6tPnpEvent @ 0x1C0099B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Fl6tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C01B6FE0 = 1;
  return 0LL;
}
