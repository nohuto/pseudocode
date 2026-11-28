/*
 * XREFs of sub_180534ECC @ 0x180534ECC
 * Callers:
 *     sub_180534864 @ 0x180534864 (sub_180534864.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180030DF4 @ 0x180030DF4 (sub_180030DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180534ECC(__int64 a1, _OWORD *a2, _QWORD *a3, __int64 a4)
{
  sub_180030DF4(a1);
  *(_QWORD *)a1 = off_18069ED30;
  *(_OWORD *)(a1 + 16) = *a2;
  *(_QWORD *)(a1 + 32) = *a3;
  sub_180007414((_QWORD *)(a1 + 32));
  *(_QWORD *)(a1 + 40) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
