/*
 * XREFs of sub_18002BB88 @ 0x18002BB88
 * Callers:
 *     sub_18002B76C @ 0x18002B76C (sub_18002B76C.c)
 *     sub_18002B838 @ 0x18002B838 (sub_18002B838.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 * Callees:
 *     sub_1800906D0 @ 0x1800906D0 (sub_1800906D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002BB88(__int64 *a1)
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
    if ( v3 == sub_1800906D0 )
      return sub_1800906D0(v1);
    else
      return v3(v1);
  }
  return result;
}
