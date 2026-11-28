/*
 * XREFs of sub_1800285D4 @ 0x1800285D4
 * Callers:
 *     sub_180047728 @ 0x180047728 (sub_180047728.c)
 *     sub_1800477BC @ 0x1800477BC (sub_1800477BC.c)
 * Callees:
 *     sub_1800286F0 @ 0x1800286F0 (sub_1800286F0.c)
 */

__int64 __fastcall sub_1800285D4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800286F0(v1);
  }
  return result;
}
