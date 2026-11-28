/*
 * XREFs of ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x18002CCC0
 * Callers:
 *     _lambda_c47ade1f6da9dc242cf84ea1f712acdf_::operator() @ 0x180026830 (_lambda_c47ade1f6da9dc242cf84ea1f712acdf_--operator().c)
 *     ??1?$unique_ptr@VCCrashDetector@@U?$default_delete@VCCrashDetector@@@std@@@std@@QEAA@XZ @ 0x180277904 (--1-$unique_ptr@VCCrashDetector@@U-$default_delete@VCCrashDetector@@@std@@@std@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVCCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802EFE10 (-Release@-$CTSmartObj@PEAVCCrashDetector@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem.c)
 *     ?_Destroy@?$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ @ 0x180305780 (-_Destroy@-$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18002CE30 (--1CCrashDetector@@QEAA@XZ.c)
 */

CCrashDetector *__fastcall CCrashDetector::`scalar deleting destructor'(CCrashDetector *this, char a2)
{
  CCrashDetector::~CCrashDetector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
