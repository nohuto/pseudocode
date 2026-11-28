/*
 * XREFs of sub_180013DA0 @ 0x180013DA0
 * Callers:
 *     sub_180013B84 @ 0x180013B84 (sub_180013B84.c)
 *     sub_180509190 @ 0x180509190 (sub_180509190.c)
 *     sub_18059A0CC @ 0x18059A0CC (sub_18059A0CC.c)
 * Callees:
 *     sub_180012070 @ 0x180012070 (sub_180012070.c)
 *     sub_180013F58 @ 0x180013F58 (sub_180013F58.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180013DA0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v7)(__int64, __int64); // rsi
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 32);
  v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 264LL);
  if ( v7 == sub_180012070 )
    result = sub_180012070(v3, a2);
  else
    result = v7(*(_QWORD *)(a1 + 32), a2);
  if ( (int)result >= 0 )
    return sub_180013F58(a1, a2, a3);
  return result;
}
