/*
 * XREFs of sub_1800081C4 @ 0x1800081C4
 * Callers:
 *     sub_180007FC8 @ 0x180007FC8 (sub_180007FC8.c)
 *     sub_180008070 @ 0x180008070 (sub_180008070.c)
 * Callees:
 *     sub_180008210 @ 0x180008210 (sub_180008210.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800081C4(__int64 *a1)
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
    if ( v3 == sub_180008210 )
      return sub_180008210(v1);
    else
      return v3(v1);
  }
  return result;
}
