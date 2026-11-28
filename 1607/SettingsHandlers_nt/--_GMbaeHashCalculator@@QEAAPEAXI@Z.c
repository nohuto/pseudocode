/*
 * XREFs of ??_GMbaeHashCalculator@@QEAAPEAXI@Z @ 0x1802B26F0
 * Callers:
 *     ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x1802B2624 (--1MbaeHardwareIdGeneratorBase@@UEAA@XZ.c)
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x1802B2824 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     ?Cleanup@MbaeHashCalculator@@AEAAXXZ @ 0x1802B371C (-Cleanup@MbaeHashCalculator@@AEAAXXZ.c)
 */

MbaeHashCalculator *__fastcall MbaeHashCalculator::`scalar deleting destructor'(MbaeHashCalculator *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids);
  MbaeHashCalculator::Cleanup(this);
  operator delete(this);
  return this;
}
