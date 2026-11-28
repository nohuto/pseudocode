/*
 * XREFs of sub_18011D138 @ 0x18011D138
 * Callers:
 *     sub_180023278 @ 0x180023278 (sub_180023278.c)
 *     sub_1800D9FE8 @ 0x1800D9FE8 (sub_1800D9FE8.c)
 *     sub_1801E21D8 @ 0x1801E21D8 (sub_1801E21D8.c)
 * Callees:
 *     sub_18011D220 @ 0x18011D220 (sub_18011D220.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011D138(__int64 *a1)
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
    if ( v3 == sub_18011D220 )
      return sub_18011D220(v1);
    else
      return v3(v1);
  }
  return result;
}
