/*
 * XREFs of sub_1800468F4 @ 0x1800468F4
 * Callers:
 *     sub_1800467BC @ 0x1800467BC (sub_1800467BC.c)
 *     sub_180046860 @ 0x180046860 (sub_180046860.c)
 *     sub_1800ADBA0 @ 0x1800ADBA0 (sub_1800ADBA0.c)
 *     sub_180137B30 @ 0x180137B30 (sub_180137B30.c)
 *     sub_1801434B8 @ 0x1801434B8 (sub_1801434B8.c)
 *     sub_1803C4D50 @ 0x1803C4D50 (sub_1803C4D50.c)
 * Callees:
 *     sub_18004B630 @ 0x18004B630 (sub_18004B630.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800468F4(__int64 *a1)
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
    if ( v3 == sub_18004B630 )
      return sub_18004B630(v1);
    else
      return v3(v1);
  }
  return result;
}
