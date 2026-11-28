/*
 * XREFs of sub_1800AB860 @ 0x1800AB860
 * Callers:
 *     sub_180009D60 @ 0x180009D60 (sub_180009D60.c)
 *     sub_18000A910 @ 0x18000A910 (sub_18000A910.c)
 *     sub_1800AA340 @ 0x1800AA340 (sub_1800AA340.c)
 *     sub_1800AE250 @ 0x1800AE250 (sub_1800AE250.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800AB860(__int64 a1)
{
  char v1; // dl
  int v2; // eax

  v1 = 0;
  if ( *(_BYTE *)(a1 + 913) )
    return 0;
  v2 = *(_DWORD *)(a1 + 40);
  if ( v2 >= 4 && (v2 <= 5 || v2 > 6 && (v2 <= 10 || v2 > 11 && (v2 <= 14 || v2 == 21))) )
    return 1;
  return v1;
}
