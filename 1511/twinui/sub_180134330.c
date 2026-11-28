/*
 * XREFs of sub_180134330 @ 0x180134330
 * Callers:
 *     sub_180134110 @ 0x180134110 (sub_180134110.c)
 *     sub_18013417C @ 0x18013417C (sub_18013417C.c)
 *     sub_1801341E8 @ 0x1801341E8 (sub_1801341E8.c)
 *     sub_180134298 @ 0x180134298 (sub_180134298.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180134330(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_1806149D0;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
