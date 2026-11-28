/*
 * XREFs of ?GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z @ 0x18022E17C
 * Callers:
 *     ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x18022E268 (-GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 *     ?IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x18022E378 (-IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayLanguageLocalData::GetCurrentDisplayLanguage(CDisplayLanguageLocalData *this, int *a2)
{
  LANGID UserDefaultUILanguage; // ax

  UserDefaultUILanguage = GetUserDefaultUILanguage();
  return CDisplayLanguageLocalData::_FindLangIdOnDisplayResources(this, UserDefaultUILanguage, a2);
}
