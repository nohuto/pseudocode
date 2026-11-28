/*
 * XREFs of ?pubimbue@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802789A4
 * Callers:
 *     ?imbue@?$basic_ios@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x180277560 (-imbue@-$basic_ios@DU-$char_traits@D@std@@@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1801276D0 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??4locale@std@@QEAAAEAV01@AEBV01@@Z @ 0x180268758 (--4locale@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::locale *__fastcall std::streambuf::pubimbue(const struct std::locale **a1, std::locale *a2, __int64 *a3)
{
  std::locale::locale(a2, a1[12]);
  (*((void (__fastcall **)(const struct std::locale **, __int64 *))*a1 + 14))(a1, a3);
  std::locale::operator=((__int64 *)a1[12], a3);
  return a2;
}
