/*
 * XREFs of sub_180015504 @ 0x180015504
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800D8B50 @ 0x1800D8B50 (sub_1800D8B50.c)
 *     sub_180504DC8 @ 0x180504DC8 (sub_180504DC8.c)
 * Callees:
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_180015934 @ 0x180015934 (sub_180015934.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180015504(__int64 a1)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, int); // rdi
  int v4; // eax
  int v5; // ecx
  __int64 result; // rax

  if ( !(unsigned __int8)sub_180015934() )
    return 0LL;
  v2 = *(_QWORD *)(a1 + 192);
  v3 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v2 + 80LL);
  v4 = v3 == sub_180012E00 ? sub_180012E00(v2, 4) : v3(v2, 4);
  v5 = v4;
  result = 1LL;
  if ( v5 != 1 )
    return 0LL;
  return result;
}
