/*
 * XREFs of sub_18028A244 @ 0x18028A244
 * Callers:
 *     sub_18028A628 @ 0x18028A628 (sub_18028A628.c)
 * Callees:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_18028A114 @ 0x18028A114 (sub_18028A114.c)
 */

__int64 *__fastcall sub_18028A244(__int64 **a1, __int64 *a2, _QWORD *a3)
{
  __int64 v5; // rsi
  __int64 v6; // r9
  __int64 *v7; // rax
  __int64 *result; // rax

  v5 = **a1;
  v6 = sub_18028A114((__int64)a1, v5, *(_QWORD *)(v5 + 8), a3);
  v7 = a1[1];
  if ( v7 == (__int64 *)0x7FFFFFFFFFFFFFELL )
    sub_18014B608("list<T> too long");
  a1[1] = (__int64 *)((char *)v7 + 1);
  *(_QWORD *)(v5 + 8) = v6;
  **(_QWORD **)(v6 + 8) = v6;
  result = a2;
  *a2 = **a1;
  return result;
}
