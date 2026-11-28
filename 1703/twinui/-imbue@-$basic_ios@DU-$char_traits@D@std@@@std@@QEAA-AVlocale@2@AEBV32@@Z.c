/*
 * XREFs of ?imbue@?$basic_ios@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802CE714
 * Callers:
 *     ?apply_on@?$stream_format_state@DU?$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV?$basic_ios@DU?$char_traits@D@std@@@std@@PEAVlocale@6@@Z @ 0x1802CBF68 (-apply_on@-$stream_format_state@DU-$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV-$basic_ios@DU.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     ?imbue@ios_base@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802CE7A4 (-imbue@ios_base@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 *     ?pubimbue@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802CF588 (-pubimbue@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::locale *__fastcall std::ios::imbue(std::ios *this, std::locale *result, const std::locale *_Loc)
{
  std::streambuf *Mystrbuf; // rcx
  std::locale resulta; // [rsp+40h] [rbp+8h] BYREF
  std::locale *v9; // [rsp+48h] [rbp+10h]

  v9 = result;
  std::ios_base::imbue(this, result, _Loc);
  Mystrbuf = this->_Mystrbuf;
  if ( Mystrbuf )
  {
    std::streambuf::pubimbue(Mystrbuf, &resulta, _Loc);
    std::locale::~locale(&resulta);
  }
  return result;
}
