/*
 * XREFs of ?imbue@ios_base@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802775F8
 * Callers:
 *     ?imbue@?$basic_ios@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x180277560 (-imbue@-$basic_ios@DU-$char_traits@D@std@@@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 * Callees:
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1801276D0 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??4locale@std@@QEAAAEAV01@AEBV01@@Z @ 0x180268758 (--4locale@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Callfns@ios_base@std@@AEAAXW4event@12@@Z @ 0x18026FA6C (-_Callfns@ios_base@std@@AEAAXW4event@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::locale *__fastcall std::ios_base::imbue(__int64 a1, std::locale *a2, __int64 *a3)
{
  std::locale::locale(a2, *(const struct std::locale **)(a1 + 64));
  std::locale::operator=(*(__int64 **)(a1 + 64), a3);
  std::ios_base::_Callfns(a1, 1u);
  return a2;
}
