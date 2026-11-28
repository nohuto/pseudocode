/*
 * XREFs of sub_1800300E0 @ 0x1800300E0
 * Callers:
 *     sub_18002CD20 @ 0x18002CD20 (sub_18002CD20.c)
 *     sub_1800300E0 @ 0x1800300E0 (sub_1800300E0.c)
 * Callees:
 *     sub_1800300E0 @ 0x1800300E0 (sub_1800300E0.c)
 *     sub_180030160 @ 0x180030160 (sub_180030160.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800300E0(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v3)(_QWORD); // rsi
  __int64 result; // rax
  __int64 (__fastcall *v5)(_QWORD *); // rdi

  v1 = a1[20];
  if ( !v1
    || ((v3 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 320LL), v3 != sub_1800300E0)
      ? (result = v3(a1[20]))
      : (result = sub_1800300E0(a1[20])),
        !(_BYTE)result) )
  {
    v5 = *(__int64 (__fastcall **)(_QWORD *))(*a1 + 312LL);
    if ( (char *)v5 == (char *)sub_180030160 )
      return sub_180030160(a1);
    else
      return v5(a1);
  }
  return result;
}
