/*
 * XREFs of sub_1800FCBF8 @ 0x1800FCBF8
 * Callers:
 *     sub_1800FB380 @ 0x1800FB380 (sub_1800FB380.c)
 *     sub_1800FB624 @ 0x1800FB624 (sub_1800FB624.c)
 *     sub_1800FBBE8 @ 0x1800FBBE8 (sub_1800FBBE8.c)
 * Callees:
 *     sub_1800FCC40 @ 0x1800FCC40 (sub_1800FCC40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FCBF8(__int64 *a1)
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
    if ( v3 == sub_1800FCC40 )
      return sub_1800FCC40(v1);
    else
      return v3(v1);
  }
  return result;
}
