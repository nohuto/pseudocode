/*
 * XREFs of sub_180020230 @ 0x180020230
 * Callers:
 *     sub_18001F8D4 @ 0x18001F8D4 (sub_18001F8D4.c)
 *     sub_180020170 @ 0x180020170 (sub_180020170.c)
 *     sub_180020EC8 @ 0x180020EC8 (sub_180020EC8.c)
 * Callees:
 *     sub_180020280 @ 0x180020280 (sub_180020280.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180020230(__int64 *a1)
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
    if ( v3 == sub_180020280 )
      return sub_180020280(v1);
    else
      return v3(v1);
  }
  return result;
}
