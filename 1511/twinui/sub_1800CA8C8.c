/*
 * XREFs of sub_1800CA8C8 @ 0x1800CA8C8
 * Callers:
 *     sub_1800B57C0 @ 0x1800B57C0 (sub_1800B57C0.c)
 *     sub_1800CA3E4 @ 0x1800CA3E4 (sub_1800CA3E4.c)
 *     sub_1800CA914 @ 0x1800CA914 (sub_1800CA914.c)
 *     sub_180115434 @ 0x180115434 (sub_180115434.c)
 *     sub_1803E6634 @ 0x1803E6634 (sub_1803E6634.c)
 * Callees:
 *     sub_1800CA980 @ 0x1800CA980 (sub_1800CA980.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CA8C8(__int64 *a1)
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
    if ( v3 == sub_1800CA980 )
      return sub_1800CA980(v1);
    else
      return v3(v1);
  }
  return result;
}
