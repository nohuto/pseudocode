/*
 * XREFs of sub_1800FCE2C @ 0x1800FCE2C
 * Callers:
 *     sub_1800C2F80 @ 0x1800C2F80 (sub_1800C2F80.c)
 *     sub_1800C3104 @ 0x1800C3104 (sub_1800C3104.c)
 *     sub_1800FBC94 @ 0x1800FBC94 (sub_1800FBC94.c)
 * Callees:
 *     sub_1800FCE80 @ 0x1800FCE80 (sub_1800FCE80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FCE2C(__int64 *a1)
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
    if ( v3 == sub_1800FCE80 )
      return sub_1800FCE80(v1);
    else
      return v3(v1);
  }
  return result;
}
