/*
 * XREFs of sub_18001F7B4 @ 0x18001F7B4
 * Callers:
 *     sub_180020F88 @ 0x180020F88 (sub_180020F88.c)
 *     sub_180021038 @ 0x180021038 (sub_180021038.c)
 * Callees:
 *     sub_18001F800 @ 0x18001F800 (sub_18001F800.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001F7B4(__int64 *a1)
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
    if ( v3 == sub_18001F800 )
      return sub_18001F800(v1);
    else
      return v3(v1);
  }
  return result;
}
