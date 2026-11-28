/*
 * XREFs of Ipv6pValidateRoutingHeaderForSend @ 0x1C019DD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pValidateRoutingHeaderForSend(
        unsigned __int8 *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        _BYTE *a4)
{
  unsigned __int16 v6; // ax
  int v7; // r8d
  unsigned __int8 v8; // al
  _BYTE *v9; // r10
  unsigned int i; // eax

  *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a2 - 8 <= 0x7F8 )
  {
    v6 = 8 * (a1[1] + 1);
    v7 = v6;
    *a3 = v6;
    if ( a2 >= v6 )
    {
      v8 = a1[3];
      if ( v8 )
      {
        if ( 2 * v8 == a1[1] )
        {
          v9 = a1 + 8;
          for ( i = v7 - 8; i >= 0x10; i -= 16 )
          {
            if ( *v9 == 0xFF )
              return 3221225485LL;
            v9 += 16;
          }
          return 0LL;
        }
      }
    }
  }
  return 3221225485LL;
}
