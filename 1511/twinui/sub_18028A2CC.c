/*
 * XREFs of sub_18028A2CC @ 0x18028A2CC
 * Callers:
 *     sub_18028A780 @ 0x18028A780 (sub_18028A780.c)
 * Callees:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_18028A19C @ 0x18028A19C (sub_18028A19C.c)
 */

__int64 *__fastcall sub_18028A2CC(__int64 **a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // r9
  __int64 *v7; // rax
  __int64 *result; // rax

  v5 = **a1;
  v6 = sub_18028A19C((__int64)a1, v5, *(_QWORD *)(v5 + 8), a3);
  v7 = a1[1];
  if ( v7 == (__int64 *)0x492492492492491LL )
    sub_18014B608("list<T> too long");
  a1[1] = (__int64 *)((char *)v7 + 1);
  *(_QWORD *)(v5 + 8) = v6;
  **(_QWORD **)(v6 + 8) = v6;
  result = a2;
  *a2 = **a1;
  return result;
}
