/*
 * XREFs of sub_180571BF8 @ 0x180571BF8
 * Callers:
 *     sub_1804F3F44 @ 0x1804F3F44 (sub_1804F3F44.c)
 *     sub_1804F9450 @ 0x1804F9450 (sub_1804F9450.c)
 *     sub_1804F9664 @ 0x1804F9664 (sub_1804F9664.c)
 *     sub_180519610 @ 0x180519610 (sub_180519610.c)
 *     sub_180519EFC @ 0x180519EFC (sub_180519EFC.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

LSTATUS __fastcall sub_180571BF8(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, _DWORD *a5)
{
  LSTATUS result; // eax

  result = sub_180113F18(HKEY_CURRENT_USER, a2, a3, a5);
  if ( result < 0 )
    *a5 = a4;
  return result;
}
