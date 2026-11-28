/*
 * XREFs of sub_18001B300 @ 0x18001B300
 * Callers:
 *     sub_180019224 @ 0x180019224 (sub_180019224.c)
 *     sub_18001A534 @ 0x18001A534 (sub_18001A534.c)
 *     sub_18001B150 @ 0x18001B150 (sub_18001B150.c)
 *     sub_18012DDAC @ 0x18012DDAC (sub_18012DDAC.c)
 * Callees:
 *     sub_18001B338 @ 0x18001B338 (sub_18001B338.c)
 */

char __fastcall sub_18001B300(unsigned int a1)
{
  char v2; // al
  char v3; // dl
  int v4; // eax

  v2 = sub_18001B338();
  v3 = 0;
  if ( v2 )
  {
    if ( a1 > 9 )
      return 1;
    v4 = 581;
  }
  else
  {
    if ( a1 > 9 )
      return 1;
    v4 = 751;
  }
  if ( !_bittest(&v4, a1) )
    return 1;
  return v3;
}
