/*
 * XREFs of sub_1800158CC @ 0x1800158CC
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800D8A80 @ 0x1800D8A80 (sub_1800D8A80.c)
 *     sub_1800D8B50 @ 0x1800D8B50 (sub_1800D8B50.c)
 *     sub_180504DC8 @ 0x180504DC8 (sub_180504DC8.c)
 * Callees:
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_180015934 @ 0x180015934 (sub_180015934.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1800158CC(__int64 a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, int); // rsi
  char v4; // bl

  if ( !(unsigned __int8)sub_180015934(a1, 0LL) )
    return 0;
  v2 = *(_QWORD *)(a1 + 192);
  v3 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v2 + 80LL);
  v4 = 1;
  if ( v3 == sub_180012E00 ? sub_180012E00(v2, 1) : (unsigned int)v3(v2, 1) )
    return 0;
  return v4;
}
