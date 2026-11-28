/*
 * XREFs of sub_18001D280 @ 0x18001D280
 * Callers:
 *     sub_18001C848 @ 0x18001C848 (sub_18001C848.c)
 *     sub_18001C8F0 @ 0x18001C8F0 (sub_18001C8F0.c)
 * Callees:
 *     sub_180028140 @ 0x180028140 (sub_180028140.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001D280(__int64 *a1)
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
    if ( v3 == sub_180028140 )
      return sub_180028140(v1);
    else
      return v3(v1);
  }
  return result;
}
