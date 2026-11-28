/*
 * XREFs of ??_GMbaeHashCalculator@@QEAAPEAXI@Z @ 0x180254928
 * Callers:
 *     ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x180254864 (--1MbaeHardwareIdGeneratorBase@@UEAA@XZ.c)
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x180254A4C (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     ?Cleanup@MbaeHashCalculator@@AEAAXXZ @ 0x1802558E0 (-Cleanup@MbaeHashCalculator@@AEAAXXZ.c)
 */

MbaeHashCalculator *__fastcall MbaeHashCalculator::`scalar deleting destructor'(MbaeHashCalculator *this)
{
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids);
  MbaeHashCalculator::Cleanup(this);
  operator delete(this);
  return this;
}
