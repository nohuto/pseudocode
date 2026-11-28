/*
 * XREFs of ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x180110044
 * Callers:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x180019F34 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCLanguageDescriptionLogic@@@@QEAA@XZ @ 0x18010F7F8 (--1-$CAutoMemPtr@VCLanguageDescriptionLogic@@@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x180111D40 (-OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x180167528 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x1801673B8 (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 */

CLanguageDescriptionLogic *__fastcall CLanguageDescriptionLogic::`scalar deleting destructor'(
        CLanguageDescriptionLogic *this)
{
  CLanguageDescriptionLogic::~CLanguageDescriptionLogic(this);
  operator delete(this);
  return this;
}
