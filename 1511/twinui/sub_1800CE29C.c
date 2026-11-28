/*
 * XREFs of sub_1800CE29C @ 0x1800CE29C
 * Callers:
 *     sub_1800CDDB0 @ 0x1800CDDB0 (sub_1800CDDB0.c)
 *     sub_1800CDE70 @ 0x1800CDE70 (sub_1800CDE70.c)
 *     sub_1800CE098 @ 0x1800CE098 (sub_1800CE098.c)
 *     sub_1800CE650 @ 0x1800CE650 (sub_1800CE650.c)
 *     sub_1800CEC48 @ 0x1800CEC48 (sub_1800CEC48.c)
 *     sub_1801E4584 @ 0x1801E4584 (sub_1801E4584.c)
 *     sub_18052198C @ 0x18052198C (sub_18052198C.c)
 *     sub_180521A00 @ 0x180521A00 (sub_180521A00.c)
 *     sub_180521C20 @ 0x180521C20 (sub_180521C20.c)
 * Callees:
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CE29C(__int64 *a1)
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
    if ( v3 == sub_1800CE370 )
      return sub_1800CE370(v1);
    else
      return v3(v1);
  }
  return result;
}
