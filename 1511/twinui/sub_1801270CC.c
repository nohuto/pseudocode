/*
 * XREFs of sub_1801270CC @ 0x1801270CC
 * Callers:
 *     StartAddress @ 0x1801270A0 (StartAddress.c)
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801270CC(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64); // rdi

  sub_1800EC240((__int64)a1);
  v2 = *a1;
  v3 = a1[9];
  a1[9] = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64))(v2 + 16);
  if ( v4 == sub_180097310 )
    sub_180097310((__int64)a1);
  else
    v4((__int64)a1);
  return v3;
}
