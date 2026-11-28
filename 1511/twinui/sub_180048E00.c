/*
 * XREFs of sub_180048E00 @ 0x180048E00
 * Callers:
 *     sub_180053008 @ 0x180053008 (sub_180053008.c)
 *     sub_1801F3BD8 @ 0x1801F3BD8 (sub_1801F3BD8.c)
 *     sub_1801F3E38 @ 0x1801F3E38 (sub_1801F3E38.c)
 * Callees:
 *     sub_180048C90 @ 0x180048C90 (sub_180048C90.c)
 *     sub_1800538EC @ 0x1800538EC (sub_1800538EC.c)
 */

_QWORD *__fastcall sub_180048E00(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rsi

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a3 + 16;
  v5 = a3;
  while ( v4 != v3 )
  {
    sub_1800538EC(v5, v4);
    v5 += 16LL;
    v4 += 16LL;
  }
  sub_180048C90(a1, (_QWORD *)(*(_QWORD *)(a1 + 8) - 16LL), *(_QWORD **)(a1 + 8));
  *(_QWORD *)(a1 + 8) -= 16LL;
  *a2 = a3;
  return a2;
}
