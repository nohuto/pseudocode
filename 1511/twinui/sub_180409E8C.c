/*
 * XREFs of sub_180409E8C @ 0x180409E8C
 * Callers:
 *     sub_180419B60 @ 0x180419B60 (sub_180419B60.c)
 * Callees:
 *     sub_1801E1180 @ 0x1801E1180 (sub_1801E1180.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_180409E8C(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  sub_1801E1180(a1, a3);
  a1[1] = 0LL;
  v5 = a1[1];
  if ( *a1 )
    v5 = a2;
  a1[1] = v5;
  return a1;
}
