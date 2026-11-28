/*
 * XREFs of sub_1801309C8 @ 0x1801309C8
 * Callers:
 *     sub_180018A40 @ 0x180018A40 (sub_180018A40.c)
 *     sub_180019224 @ 0x180019224 (sub_180019224.c)
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_18001A80C @ 0x18001A80C (sub_18001A80C.c)
 *     sub_180147BC0 @ 0x180147BC0 (sub_180147BC0.c)
 *     sub_1804E6240 @ 0x1804E6240 (sub_1804E6240.c)
 *     sub_1804E6460 @ 0x1804E6460 (sub_1804E6460.c)
 *     sub_1804E74B8 @ 0x1804E74B8 (sub_1804E74B8.c)
 *     sub_1804E7E8C @ 0x1804E7E8C (sub_1804E7E8C.c)
 *     sub_1804E8820 @ 0x1804E8820 (sub_1804E8820.c)
 * Callees:
 *     sub_180130A60 @ 0x180130A60 (sub_180130A60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801309C8(__int64 *a1)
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
    if ( v3 == sub_180130A60 )
      return sub_180130A60(v1);
    else
      return v3(v1);
  }
  return result;
}
