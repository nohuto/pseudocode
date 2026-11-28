/*
 * XREFs of sub_18005E8CC @ 0x18005E8CC
 * Callers:
 *     sub_18005E724 @ 0x18005E724 (sub_18005E724.c)
 *     sub_18005E7E8 @ 0x18005E7E8 (sub_18005E7E8.c)
 * Callees:
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005E8CC(__int64 *a1)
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
    if ( v3 == sub_180090A10 )
      return sub_180090A10(v1);
    else
      return v3(v1);
  }
  return result;
}
