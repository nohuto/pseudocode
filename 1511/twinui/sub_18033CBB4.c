/*
 * XREFs of sub_18033CBB4 @ 0x18033CBB4
 * Callers:
 *     sub_180311600 @ 0x180311600 (sub_180311600.c)
 *     sub_1803116B0 @ 0x1803116B0 (sub_1803116B0.c)
 *     sub_1803133C0 @ 0x1803133C0 (sub_1803133C0.c)
 *     sub_18031AF34 @ 0x18031AF34 (sub_18031AF34.c)
 *     sub_18031B1CC @ 0x18031B1CC (sub_18031B1CC.c)
 * Callees:
 *     sub_18033CC14 @ 0x18033CC14 (sub_18033CC14.c)
 */

char __fastcall sub_18033CBB4(__int64 a1, char a2)
{
  char result; // al
  __int64 v3; // rdx

  result = a2;
  if ( *(_BYTE *)(a1 + 90) != a2 )
  {
    *(_BYTE *)(a1 + 90) = a2;
    v3 = 0LL;
    if ( *(_BYTE *)(a1 + 91) )
    {
      if ( !result )
        LOBYTE(v3) = 1;
    }
    return sub_18033CC14(a1, v3);
  }
  return result;
}
