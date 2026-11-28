/*
 * XREFs of sub_180030648 @ 0x180030648
 * Callers:
 *     sub_18002DD00 @ 0x18002DD00 (sub_18002DD00.c)
 *     sub_18002E200 @ 0x18002E200 (sub_18002E200.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_18002F16C @ 0x18002F16C (sub_18002F16C.c)
 *     sub_1802BBE30 @ 0x1802BBE30 (sub_1802BBE30.c)
 *     sub_1802BC930 @ 0x1802BC930 (sub_1802BC930.c)
 *     sub_1803FA684 @ 0x1803FA684 (sub_1803FA684.c)
 *     sub_1803FA878 @ 0x1803FA878 (sub_1803FA878.c)
 *     sub_1803FDE40 @ 0x1803FDE40 (sub_1803FDE40.c)
 *     sub_1803FFE20 @ 0x1803FFE20 (sub_1803FFE20.c)
 *     sub_18052EFAC @ 0x18052EFAC (sub_18052EFAC.c)
 *     sub_18052F094 @ 0x18052F094 (sub_18052F094.c)
 *     sub_18052F14C @ 0x18052F14C (sub_18052F14C.c)
 *     sub_18052F204 @ 0x18052F204 (sub_18052F204.c)
 *     sub_180533864 @ 0x180533864 (sub_180533864.c)
 *     sub_180534AF4 @ 0x180534AF4 (sub_180534AF4.c)
 *     sub_180534BA8 @ 0x180534BA8 (sub_180534BA8.c)
 *     sub_18053652C @ 0x18053652C (sub_18053652C.c)
 * Callees:
 *     sub_180030700 @ 0x180030700 (sub_180030700.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180030648(__int64 *a1)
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
    if ( v3 == sub_180030700 )
      return sub_180030700(v1);
    else
      return v3(v1);
  }
  return result;
}
