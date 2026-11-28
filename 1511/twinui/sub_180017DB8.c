/*
 * XREFs of sub_180017DB8 @ 0x180017DB8
 * Callers:
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_180014450 @ 0x180014450 (sub_180014450.c)
 *     sub_1800144CC @ 0x1800144CC (sub_1800144CC.c)
 *     sub_1801E26CC @ 0x1801E26CC (sub_1801E26CC.c)
 * Callees:
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 */

void __fastcall sub_180017DB8(__int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      sub_180017E10(*(_QWORD *)a1 + 8 * i);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
