/*
 * XREFs of Ipv4pValidateRoutingHeaderForSend @ 0x1C0184E00
 * Callers:
 *     <none>
 * Callees:
 *     IppIsInvalidSourceAddressStrict @ 0x1C017485C (IppIsInvalidSourceAddressStrict.c)
 */

__int64 __fastcall Ipv4pValidateRoutingHeaderForSend(_BYTE *a1, unsigned int a2, _WORD *a3, char *a4)
{
  char v6; // al
  unsigned int v7; // ecx
  const IN6_ADDR *v8; // rbx
  unsigned int i; // edi

  *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a2 - 3 <= 0x25 )
  {
    v6 = *a4;
    if ( *a1 == 0x89 )
      v6 = 1;
    *a4 = v6;
    v7 = (unsigned __int8)a1[1];
    if ( v7 <= a2 && (unsigned __int8)v7 >= 3u && (((_BYTE)v7 + 1) & 3) == 0 )
    {
      *a3 = v7;
      if ( a2 >= v7 && a1[2] == 4 )
      {
        v8 = (const IN6_ADDR *)(a1 + 3);
        for ( i = (unsigned __int16)v7 - 3; i >= 4; i -= 4 )
        {
          if ( (unsigned __int8)IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, v8) )
            return 3221225485LL;
          v8 = (const IN6_ADDR *)((char *)v8 + 4);
        }
        return 0LL;
      }
    }
  }
  return 3221225485LL;
}
