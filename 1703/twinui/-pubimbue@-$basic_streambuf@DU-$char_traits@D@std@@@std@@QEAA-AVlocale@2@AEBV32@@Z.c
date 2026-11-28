/*
 * XREFs of ?pubimbue@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802CF588
 * Callers:
 *     ?imbue@?$basic_ios@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802CE714 (-imbue@-$basic_ios@DU-$char_traits@D@std@@@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18026FA28 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??4locale@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C4D3C (--4locale@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::locale *__fastcall std::streambuf::pubimbue(
        std::streambuf *this,
        std::locale *result,
        const std::locale *_Newlocale)
{
  std::locale::locale(result, this->_Plocale);
  this->imbue(this, _Newlocale);
  std::locale::operator=(this->_Plocale, _Newlocale);
  return result;
}
