/*
 * XREFs of sub_180052300 @ 0x180052300
 * Callers:
 *     sub_180052AF8 @ 0x180052AF8 (sub_180052AF8.c)
 * Callees:
 *     sub_180052350 @ 0x180052350 (sub_180052350.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180052300(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, __int64); // rdi
  __int64 result; // rax

  if ( a1 )
  {
    v1 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL);
    if ( v1 == sub_180052350 )
      return sub_180052350(a1, 1LL);
    else
      return v1(a1, 1LL);
  }
  return result;
}
