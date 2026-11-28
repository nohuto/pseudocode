/*
 * XREFs of sub_18002BBD0 @ 0x18002BBD0
 * Callers:
 *     sub_18002A430 @ 0x18002A430 (sub_18002A430.c)
 *     sub_18002A570 @ 0x18002A570 (sub_18002A570.c)
 * Callees:
 *     sub_18002BC20 @ 0x18002BC20 (sub_18002BC20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002BBD0(__int64 *a1)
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
    if ( v3 == sub_18002BC20 )
      return sub_18002BC20(v1);
    else
      return v3(v1);
  }
  return result;
}
