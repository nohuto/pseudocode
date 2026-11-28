/*
 * XREFs of sub_1801E1258 @ 0x1801E1258
 * Callers:
 *     sub_1800EDCD0 @ 0x1800EDCD0 (sub_1800EDCD0.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1800F2190 @ 0x1800F2190 (sub_1800F2190.c)
 *     sub_180132824 @ 0x180132824 (sub_180132824.c)
 *     sub_1801E92A0 @ 0x1801E92A0 (sub_1801E92A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E1258(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = *(_QWORD *)(result + 24);
    *(_QWORD *)(result + 24) = 0LL;
    if ( a1[1] == result )
      a1[1] = 0LL;
  }
  return result;
}
