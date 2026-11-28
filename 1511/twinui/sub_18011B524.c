/*
 * XREFs of sub_18011B524 @ 0x18011B524
 * Callers:
 *     sub_1800D5FD0 @ 0x1800D5FD0 (sub_1800D5FD0.c)
 *     sub_1804E95CC @ 0x1804E95CC (sub_1804E95CC.c)
 *     sub_1804E984C @ 0x1804E984C (sub_1804E984C.c)
 * Callees:
 *     sub_18011B590 @ 0x18011B590 (sub_18011B590.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011B524(__int64 *a1)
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
    if ( v3 == sub_18011B590 )
      return sub_18011B590(v1);
    else
      return v3(v1);
  }
  return result;
}
