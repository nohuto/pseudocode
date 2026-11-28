/*
 * XREFs of Ipv6pValidateRoutingHeaderForSend @ 0x1C0185170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pValidateRoutingHeaderForSend(unsigned __int8 *a1, unsigned int a2, _WORD *a3, _BYTE *a4)
{
  unsigned int v5; // eax
  unsigned __int8 v6; // al
  _BYTE *v7; // r10
  unsigned int i; // eax

  *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a2 - 8 <= 0x7F8 )
  {
    v5 = (unsigned __int16)(8 * (a1[1] + 1));
    *a3 = v5;
    if ( a2 >= v5 )
    {
      v6 = a1[3];
      if ( v6 )
      {
        if ( 2 * v6 == a1[1] )
        {
          v7 = a1 + 8;
          for ( i = (unsigned __int16)*a3 - 8; i >= 0x10; i -= 16 )
          {
            if ( *v7 == 0xFF )
              return 3221225485LL;
            v7 += 16;
          }
          return 0LL;
        }
      }
    }
  }
  return 3221225485LL;
}
