/*
 * XREFs of sub_18002BCA8 @ 0x18002BCA8
 * Callers:
 *     sub_18002A640 @ 0x18002A640 (sub_18002A640.c)
 *     sub_18002A6DC @ 0x18002A6DC (sub_18002A6DC.c)
 * Callees:
 *     sub_18002BCF0 @ 0x18002BCF0 (sub_18002BCF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002BCA8(__int64 *a1)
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
    if ( v3 == sub_18002BCF0 )
      return sub_18002BCF0(v1);
    else
      return v3(v1);
  }
  return result;
}
