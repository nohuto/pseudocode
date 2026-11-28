/*
 * XREFs of sub_180048AE4 @ 0x180048AE4
 * Callers:
 *     sub_180020198 @ 0x180020198 (sub_180020198.c)
 *     sub_1800206FC @ 0x1800206FC (sub_1800206FC.c)
 *     sub_1800207AC @ 0x1800207AC (sub_1800207AC.c)
 *     sub_18002085C @ 0x18002085C (sub_18002085C.c)
 *     sub_1800E8B20 @ 0x1800E8B20 (sub_1800E8B20.c)
 *     sub_1801E2B60 @ 0x1801E2B60 (sub_1801E2B60.c)
 *     sub_180232F50 @ 0x180232F50 (sub_180232F50.c)
 *     sub_1802834B0 @ 0x1802834B0 (sub_1802834B0.c)
 *     sub_18048D158 @ 0x18048D158 (sub_18048D158.c)
 *     sub_18048D800 @ 0x18048D800 (sub_18048D800.c)
 *     sub_18048E660 @ 0x18048E660 (sub_18048E660.c)
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 *     sub_18049A870 @ 0x18049A870 (sub_18049A870.c)
 *     sub_18049B090 @ 0x18049B090 (sub_18049B090.c)
 * Callees:
 *     sub_180098300 @ 0x180098300 (sub_180098300.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180048AE4(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_180098300 )
      return sub_180098300(v1);
    else
      return v3(v1);
  }
  return result;
}
