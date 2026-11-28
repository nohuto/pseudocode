/*
 * XREFs of sub_18005A290 @ 0x18005A290
 * Callers:
 *     sub_1800594FC @ 0x1800594FC (sub_1800594FC.c)
 *     sub_180059E30 @ 0x180059E30 (sub_180059E30.c)
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 *     sub_18005A238 @ 0x18005A238 (sub_18005A238.c)
 *     sub_18005A2D8 @ 0x18005A2D8 (sub_18005A2D8.c)
 *     sub_1801E26B4 @ 0x1801E26B4 (sub_1801E26B4.c)
 *     sub_1801F4A3C @ 0x1801F4A3C (sub_1801F4A3C.c)
 *     sub_1801F596C @ 0x1801F596C (sub_1801F596C.c)
 *     sub_1801F5DE0 @ 0x1801F5DE0 (sub_1801F5DE0.c)
 *     sub_1801F608C @ 0x1801F608C (sub_1801F608C.c)
 *     sub_180395EE4 @ 0x180395EE4 (sub_180395EE4.c)
 *     sub_180396B54 @ 0x180396B54 (sub_180396B54.c)
 *     sub_180396C50 @ 0x180396C50 (sub_180396C50.c)
 *     sub_18045C714 @ 0x18045C714 (sub_18045C714.c)
 *     sub_180478810 @ 0x180478810 (sub_180478810.c)
 *     sub_18047BBC0 @ 0x18047BBC0 (sub_18047BBC0.c)
 *     sub_1804DFDD0 @ 0x1804DFDD0 (sub_1804DFDD0.c)
 *     sub_180573000 @ 0x180573000 (sub_180573000.c)
 *     sub_180573B28 @ 0x180573B28 (sub_180573B28.c)
 *     sub_180574250 @ 0x180574250 (sub_180574250.c)
 *     sub_18057554C @ 0x18057554C (sub_18057554C.c)
 *     sub_180575D3C @ 0x180575D3C (sub_180575D3C.c)
 * Callees:
 *     sub_18005A330 @ 0x18005A330 (sub_18005A330.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005A290(__int64 *a1)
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
    if ( v3 == sub_18005A330 )
      return sub_18005A330(v1);
    else
      return v3(v1);
  }
  return result;
}
