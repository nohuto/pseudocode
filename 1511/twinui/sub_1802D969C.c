/*
 * XREFs of sub_1802D969C @ 0x1802D969C
 * Callers:
 *     sub_1802D7A90 @ 0x1802D7A90 (sub_1802D7A90.c)
 *     sub_1802DB050 @ 0x1802DB050 (sub_1802DB050.c)
 * Callees:
 *     sub_180028024 @ 0x180028024 (sub_180028024.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_1802D969C(__int64 *a1)
{
  __int64 *v1; // rdi
  __int64 result; // rax

  v1 = a1;
  result = a1[2] - 1;
  if ( a1[2] != 1 )
  {
    if ( a1[2] != 2 )
      return result;
    sub_180028024(a1, a1 + 1);
    a1 = v1 + 1;
  }
  result = sub_1800B27BC((volatile signed __int32 **)a1);
  --v1[2];
  return result;
}
