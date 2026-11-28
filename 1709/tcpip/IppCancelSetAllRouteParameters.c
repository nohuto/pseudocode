/*
 * XREFs of IppCancelSetAllRouteParameters @ 0x1C0169198
 * Callers:
 *     Ipv4SetAllRouteParameters @ 0x1C009F3F0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C019ABA0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceRouteForUser @ 0x1C0007128 (IppDereferenceRouteForUser.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 */

__int64 __fastcall IppCancelSetAllRouteParameters(int a1, __int64 a2, __int64 a3, int a4, unsigned __int8 a5)
{
  if ( a1 > 0 )
  {
    if ( a1 <= 2 )
    {
      if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
LABEL_6:
        IppDereferenceRouteForUser(a3, a2, a4, a5);
    }
    else if ( a1 == 6 )
    {
      goto LABEL_6;
    }
  }
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  return IppDereferenceRoute(a3);
}
