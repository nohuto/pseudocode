/*
 * XREFs of sub_1800565C8 @ 0x1800565C8
 * Callers:
 *     sub_180056660 @ 0x180056660 (sub_180056660.c)
 *     sub_1800566EC @ 0x1800566EC (sub_1800566EC.c)
 * Callees:
 *     sub_180056610 @ 0x180056610 (sub_180056610.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800565C8(__int64 a1)
{
  void (__fastcall *v2)(__int64, _QWORD); // rdi

  v2 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 144LL);
  if ( (char *)v2 == (char *)sub_180056610 )
    sub_180056610(a1, 0LL);
  else
    v2(a1, 0LL);
  return sub_1800566C0(a1);
}
