/*
 * XREFs of sub_180009D60 @ 0x180009D60
 * Callers:
 *     sub_180009740 @ 0x180009740 (sub_180009740.c)
 * Callees:
 *     sub_1800AB860 @ 0x1800AB860 (sub_1800AB860.c)
 */

__int64 __fastcall sub_180009D60(__int64 a1, BOOL *a2)
{
  BOOL v3; // ecx
  __int64 result; // rax

  v3 = (unsigned __int8)sub_1800AB860(a1 - 8) != 0;
  result = 0LL;
  *a2 = v3;
  return result;
}
