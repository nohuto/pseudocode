/*
 * XREFs of IppValidatePrefix @ 0x1C009F784
 * Callers:
 *     Ipv4pValidateRouteKey @ 0x1C009F710 (Ipv4pValidateRouteKey.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C017DB00 (IpSetAllProxyNeighborParameters.c)
 *     Ipv6pValidateRouteKey @ 0x1C019B0A8 (Ipv6pValidateRouteKey.c)
 * Callees:
 *     <none>
 */

char __fastcall IppValidatePrefix(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r10
  __int64 v4; // r9
  bool v5; // zf

  v3 = a2 >> 3;
  v4 = 0LL;
  if ( !a3 )
    return 1;
  while ( (_DWORD)v4 != (_DWORD)v3 )
  {
    if ( (unsigned int)v4 >= (unsigned int)v3 )
      goto LABEL_4;
LABEL_6:
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= a3 )
      return 1;
  }
  if ( (a2 & 7) == 0 )
  {
LABEL_4:
    v5 = *(_BYTE *)(v4 + a1) == 0;
    goto LABEL_5;
  }
  v5 = *(_BYTE *)(v3 + a1) == (unsigned __int8)(*(_BYTE *)(v3 + a1) & (-1 << (8 - (a2 & 7))));
LABEL_5:
  if ( v5 )
    goto LABEL_6;
  return 0;
}
