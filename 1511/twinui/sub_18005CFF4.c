/*
 * XREFs of sub_18005CFF4 @ 0x18005CFF4
 * Callers:
 *     sub_18005CF0C @ 0x18005CF0C (sub_18005CF0C.c)
 *     sub_18005D03C @ 0x18005D03C (sub_18005D03C.c)
 * Callees:
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005CFF4(__int64 *a1)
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
    if ( v3 == sub_180090BC0 )
      return sub_180090BC0(v1);
    else
      return v3(v1);
  }
  return result;
}
