/*
 * XREFs of Fl48PnpEvent @ 0x1C0085450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Fl48PnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C01DCA40 = 1;
  return 0LL;
}
