/*
 * XREFs of ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x18011B7F4
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18011AAF8 (-Release@-$CTSmartObj@PEAVCDisplayLanguageData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011F198 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z @ 0x18022E004 (-CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x18022E0F0 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CDisplayLanguageLocalData@@QEAA@XZ @ 0x18022DFA8 (--1CDisplayLanguageLocalData@@QEAA@XZ.c)
 */

CDisplayLanguageData *__fastcall CDisplayLanguageData::`scalar deleting destructor'(CDisplayLanguageData *this)
{
  CDisplayLanguageLocalData::~CDisplayLanguageLocalData(this);
  operator delete(this);
  return this;
}
