/*
 * XREFs of ??_GMbaeHashCalculator@@QEAAPEAXI@Z @ 0x180240BD0
 * Callers:
 *     ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x180240AF8 (--1MbaeHardwareIdGeneratorBase@@UEAA@XZ.c)
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x180240D14 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ?Cleanup@MbaeHashCalculator@@AEAAXXZ @ 0x180241C0C (-Cleanup@MbaeHashCalculator@@AEAAXXZ.c)
 */

MbaeHashCalculator *__fastcall MbaeHashCalculator::`scalar deleting destructor'(MbaeHashCalculator *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_0bd0d0d4252eab7e778b69a4ce0e8809_Traceguids);
  MbaeHashCalculator::Cleanup(this);
  operator delete(this);
  return this;
}
