/*
 * XREFs of sub_18050B57C @ 0x18050B57C
 * Callers:
 *     sub_18050B630 @ 0x18050B630 (sub_18050B630.c)
 * Callees:
 *     sub_1800143E0 @ 0x1800143E0 (sub_1800143E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050B57C(__int64 a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rcx

  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  sub_1800143E0(a1 + 16);
  v2 = qword_18075FC18;
  v3[18] = &off_1806581A0;
  *(_QWORD *)a1 = off_18069CC08;
  *v3 = off_18069CC38;
  *(_QWORD *)(a1 + 24) = off_18069CCF0;
  *(_QWORD *)(a1 + 32) = off_18069CBE0;
  *(_QWORD *)(a1 + 160) = off_18069CBA8;
  *(_DWORD *)(a1 + 172) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
