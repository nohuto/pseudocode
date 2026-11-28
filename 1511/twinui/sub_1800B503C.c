/*
 * XREFs of sub_1800B503C @ 0x1800B503C
 * Callers:
 *     sub_1800B4DD0 @ 0x1800B4DD0 (sub_1800B4DD0.c)
 *     sub_1800B6F6C @ 0x1800B6F6C (sub_1800B6F6C.c)
 *     sub_180205440 @ 0x180205440 (sub_180205440.c)
 *     sub_180205768 @ 0x180205768 (sub_180205768.c)
 * Callees:
 *     sub_1800B5090 @ 0x1800B5090 (sub_1800B5090.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B503C(__int64 *a1)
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
    if ( v3 == sub_1800B5090 )
      return sub_1800B5090(v1);
    else
      return v3(v1);
  }
  return result;
}
