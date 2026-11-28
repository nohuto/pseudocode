/*
 * XREFs of sub_180534E48 @ 0x180534E48
 * Callers:
 *     sub_1805347A0 @ 0x1805347A0 (sub_1805347A0.c)
 * Callees:
 *     sub_180030DF4 @ 0x180030DF4 (sub_180030DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180534DDC @ 0x180534DDC (sub_180534DDC.c)
 */

__int64 __fastcall sub_180534E48(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  sub_180030DF4(a1);
  *(_QWORD *)a1 = off_18069EAF0;
  *(_OWORD *)(a1 + 16) = *a2;
  sub_180534DDC(a1 + 32, a3);
  *(_QWORD *)(a1 + 48) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
