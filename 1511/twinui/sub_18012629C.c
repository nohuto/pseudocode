/*
 * XREFs of sub_18012629C @ 0x18012629C
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 *     sub_1801262E8 @ 0x1801262E8 (sub_1801262E8.c)
 *     sub_180526230 @ 0x180526230 (sub_180526230.c)
 *     sub_180526650 @ 0x180526650 (sub_180526650.c)
 *     sub_180528CB0 @ 0x180528CB0 (sub_180528CB0.c)
 *     sub_180529EEC @ 0x180529EEC (sub_180529EEC.c)
 *     sub_18052A340 @ 0x18052A340 (sub_18052A340.c)
 * Callees:
 *     sub_180126370 @ 0x180126370 (sub_180126370.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012629C(__int64 *a1)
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
    if ( v3 == sub_180126370 )
      return sub_180126370(v1);
    else
      return v3(v1);
  }
  return result;
}
