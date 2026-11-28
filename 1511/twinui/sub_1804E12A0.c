/*
 * XREFs of sub_1804E12A0 @ 0x1804E12A0
 * Callers:
 *     sub_1804E1064 @ 0x1804E1064 (sub_1804E1064.c)
 * Callees:
 *     sub_1800DC110 @ 0x1800DC110 (sub_1800DC110.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E12A0(int **a1)
{
  __int64 v2; // rsi
  __int64 **v3; // rbx

  if ( *sub_1800DC110((__int64 ***)*a1 + 13, a1[1]) )
  {
    v2 = *((_QWORD *)*a1 + 12);
    v3 = sub_1800DC110((__int64 ***)*a1 + 13, a1[1]);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, *v3);
  }
  return sub_1804E1D74(*a1 + 26, a1[1]);
}
