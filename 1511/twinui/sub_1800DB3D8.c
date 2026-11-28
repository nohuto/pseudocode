/*
 * XREFs of sub_1800DB3D8 @ 0x1800DB3D8
 * Callers:
 *     sub_1800108B0 @ 0x1800108B0 (sub_1800108B0.c)
 *     sub_180043A94 @ 0x180043A94 (sub_180043A94.c)
 *     sub_180043BCC @ 0x180043BCC (sub_180043BCC.c)
 *     sub_180043C8C @ 0x180043C8C (sub_180043C8C.c)
 *     sub_18004B3E8 @ 0x18004B3E8 (sub_18004B3E8.c)
 *     sub_1800DAD18 @ 0x1800DAD18 (sub_1800DAD18.c)
 *     sub_1800DB424 @ 0x1800DB424 (sub_1800DB424.c)
 *     sub_1800DCF04 @ 0x1800DCF04 (sub_1800DCF04.c)
 *     sub_1800DD07C @ 0x1800DD07C (sub_1800DD07C.c)
 *     sub_1800DEDA0 @ 0x1800DEDA0 (sub_1800DEDA0.c)
 *     sub_1801E433C @ 0x1801E433C (sub_1801E433C.c)
 *     sub_1804E2708 @ 0x1804E2708 (sub_1804E2708.c)
 *     sub_1804E3540 @ 0x1804E3540 (sub_1804E3540.c)
 * Callees:
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DB3D8(__int64 *a1)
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
    if ( v3 == sub_1800DCC50 )
      return sub_1800DCC50(v1);
    else
      return v3(v1);
  }
  return result;
}
