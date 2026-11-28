/*
 * XREFs of ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x1801284A4
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801277B8 (-Release@-$CTSmartObj@PEAVCDisplayLanguageData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012BF28 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z @ 0x18029FB68 (-CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x18029FC54 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CDisplayLanguageLocalData@@QEAA@XZ @ 0x18029FB0C (--1CDisplayLanguageLocalData@@QEAA@XZ.c)
 */

CDisplayLanguageData *__fastcall CDisplayLanguageData::`scalar deleting destructor'(CDisplayLanguageData *this)
{
  CDisplayLanguageLocalData::~CDisplayLanguageLocalData(this);
  operator delete(this);
  return this;
}
