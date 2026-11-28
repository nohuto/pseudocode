/*
 * XREFs of ?GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z @ 0x18029FCE0
 * Callers:
 *     ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x18029FDCC (-GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 *     ?IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x18029FEDC (-IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayLanguageLocalData::GetCurrentDisplayLanguage(CDisplayLanguageLocalData *this, int *a2)
{
  LANGID UserDefaultUILanguage; // ax

  UserDefaultUILanguage = GetUserDefaultUILanguage();
  return CDisplayLanguageLocalData::_FindLangIdOnDisplayResources(this, UserDefaultUILanguage, a2);
}
