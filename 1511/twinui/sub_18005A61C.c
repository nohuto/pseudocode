/*
 * XREFs of sub_18005A61C @ 0x18005A61C
 * Callers:
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 *     sub_18005A480 @ 0x18005A480 (sub_18005A480.c)
 *     sub_18005A664 @ 0x18005A664 (sub_18005A664.c)
 * Callees:
 *     sub_18005A6D0 @ 0x18005A6D0 (sub_18005A6D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005A61C(__int64 *a1)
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
    if ( v3 == sub_18005A6D0 )
      return sub_18005A6D0(v1);
    else
      return v3(v1);
  }
  return result;
}
