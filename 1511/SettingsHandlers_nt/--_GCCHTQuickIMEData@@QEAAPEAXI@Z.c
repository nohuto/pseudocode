/*
 * XREFs of ??_GCCHTQuickIMEData@@QEAAPEAXI@Z @ 0x18010A44C
 * Callers:
 *     ?CreateInstance@CCHTChangjieIMEData@@SAJPEAPEAV1@@Z @ 0x18010AAF4 (-CreateInstance@CCHTChangjieIMEData@@SAJPEAPEAV1@@Z.c)
 *     ?CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z @ 0x18010ACA0 (-CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCCHTChangjieIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C940 (-Release@-$CTSmartObj@PEAVCCHTChangjieIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyN.c)
 * Callees:
 *     <none>
 */

CCHTQuickIMEData *__fastcall CCHTQuickIMEData::`scalar deleting destructor'(CCHTQuickIMEData *this)
{
  *(_QWORD *)this = &CCHTIMEDataBase::`vftable';
  operator delete(this);
  return this;
}
