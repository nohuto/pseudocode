/*
 * XREFs of sub_180240184 @ 0x180240184
 * Callers:
 *     sub_18023FF10 @ 0x18023FF10 (sub_18023FF10.c)
 *     sub_180263F40 @ 0x180263F40 (sub_180263F40.c)
 *     sub_180270890 @ 0x180270890 (sub_180270890.c)
 *     sub_180441370 @ 0x180441370 (sub_180441370.c)
 *     sub_180441420 @ 0x180441420 (sub_180441420.c)
 *     sub_1804414D0 @ 0x1804414D0 (sub_1804414D0.c)
 *     sub_180441580 @ 0x180441580 (sub_180441580.c)
 *     sub_1804465A0 @ 0x1804465A0 (sub_1804465A0.c)
 *     sub_180446650 @ 0x180446650 (sub_180446650.c)
 *     sub_180446700 @ 0x180446700 (sub_180446700.c)
 *     sub_180449CC0 @ 0x180449CC0 (sub_180449CC0.c)
 *     sub_180449D70 @ 0x180449D70 (sub_180449D70.c)
 *     sub_18044C1A0 @ 0x18044C1A0 (sub_18044C1A0.c)
 *     sub_1804FCB40 @ 0x1804FCB40 (sub_1804FCB40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180240184(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebp
  __int64 result; // rax

  *a3 = 0LL;
  v3 = *(_DWORD *)(a1 + 8);
  if ( !v3 )
    return 2147942487LL;
  result = *(unsigned int *)(a1 + 12);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)qword_180760D88 + 40LL))(
             qword_180760D88,
             v3,
             a2,
             a3);
  return result;
}
