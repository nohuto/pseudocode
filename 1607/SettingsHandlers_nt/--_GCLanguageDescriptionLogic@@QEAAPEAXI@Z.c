/*
 * XREFs of ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x1801284CC
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCLanguageDescriptionLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18012B48C (-Release@-$CTSmartObj@PEAVCLanguageDescriptionLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x18016E5D0 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x18016E394 (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 */

CLanguageDescriptionLogic *__fastcall CLanguageDescriptionLogic::`scalar deleting destructor'(
        CLanguageDescriptionLogic *this)
{
  CLanguageDescriptionLogic::~CLanguageDescriptionLogic(this);
  operator delete(this);
  return this;
}
