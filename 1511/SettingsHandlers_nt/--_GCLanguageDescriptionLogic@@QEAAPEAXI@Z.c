/*
 * XREFs of ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x18011B81C
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCLanguageDescriptionLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18011E714 (-Release@-$CTSmartObj@PEAVCLanguageDescriptionLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x180147BE0 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x1801479A4 (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 */

CLanguageDescriptionLogic *__fastcall CLanguageDescriptionLogic::`scalar deleting destructor'(
        CLanguageDescriptionLogic *this)
{
  CLanguageDescriptionLogic::~CLanguageDescriptionLogic(this);
  operator delete(this);
  return this;
}
