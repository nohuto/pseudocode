/*
 * XREFs of sub_1804FAF28 @ 0x1804FAF28
 * Callers:
 *     sub_1804FAA64 @ 0x1804FAA64 (sub_1804FAA64.c)
 *     sub_1804FAACC @ 0x1804FAACC (sub_1804FAACC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1804FAF28(__int64 a1, unsigned int a2, const VARIANT *a3)
{
  bool v6; // bp
  VARIANT var1; // [rsp+20h] [rbp-38h] BYREF

  var1.vt = 0;
  v6 = 1;
  VariantClear(&var1);
  if ( (*(int (__fastcall **)(__int64, _QWORD, VARIANT *))(*(_QWORD *)a1 + 80LL))(a1, a2, &var1) >= 0 )
    v6 = VariantCompare(&var1, a3) == 0;
  VariantClear(&var1);
  return v6;
}
