/*
 * XREFs of sub_18003BD48 @ 0x18003BD48
 * Callers:
 *     sub_18003B418 @ 0x18003B418 (sub_18003B418.c)
 *     sub_18003B4CC @ 0x18003B4CC (sub_18003B4CC.c)
 * Callees:
 *     sub_18003BD90 @ 0x18003BD90 (sub_18003BD90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003BD48(__int64 *a1)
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
    if ( v3 == sub_18003BD90 )
      return sub_18003BD90(v1);
    else
      return v3(v1);
  }
  return result;
}
