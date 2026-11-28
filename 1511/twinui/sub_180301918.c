/*
 * XREFs of sub_180301918 @ 0x180301918
 * Callers:
 *     sub_1802FF580 @ 0x1802FF580 (sub_1802FF580.c)
 * Callees:
 *     sub_18057AD84 @ 0x18057AD84 (sub_18057AD84.c)
 */

bool __fastcall sub_180301918(LPCWCH lpString1)
{
  char v2; // bl

  v2 = 0;
  if ( (int)sub_18057AD84(lpString1) >= 0 )
    return (int)sub_18057AD84(lpString1) <= 0;
  return v2;
}
