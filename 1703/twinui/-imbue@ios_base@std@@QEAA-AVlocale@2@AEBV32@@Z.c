/*
 * XREFs of ?imbue@ios_base@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802CE7A4
 * Callers:
 *     ?imbue@?$basic_ios@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802CE714 (-imbue@-$basic_ios@DU-$char_traits@D@std@@@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 * Callees:
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18026FA28 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??4locale@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C4D3C (--4locale@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Callfns@ios_base@std@@AEAAXW4event@12@@Z @ 0x1802C9D38 (-_Callfns@ios_base@std@@AEAAXW4event@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::locale *__fastcall std::ios_base::imbue(std::ios_base *this, std::locale *result, const std::locale *_Loc)
{
  std::locale::locale(result, this->_Ploc);
  std::locale::operator=(this->_Ploc, _Loc);
  std::ios_base::_Callfns(this, 1u);
  return result;
}
