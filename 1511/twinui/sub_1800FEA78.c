/*
 * XREFs of sub_1800FEA78 @ 0x1800FEA78
 * Callers:
 *     sub_1800FE094 @ 0x1800FE094 (sub_1800FE094.c)
 *     sub_1801DFFA0 @ 0x1801DFFA0 (sub_1801DFFA0.c)
 *     sub_180276784 @ 0x180276784 (sub_180276784.c)
 *     sub_180276814 @ 0x180276814 (sub_180276814.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FEA78(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = &off_180657FF8;
  *(_QWORD *)a1 = off_1805F9C18;
  *(_QWORD *)(a1 + 8) = off_1805F9BF0;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
