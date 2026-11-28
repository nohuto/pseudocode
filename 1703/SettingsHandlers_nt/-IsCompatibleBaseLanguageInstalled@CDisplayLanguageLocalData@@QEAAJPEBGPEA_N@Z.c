/*
 * XREFs of ?IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x180242A8C
 * Callers:
 *     ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180167B10 (-_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     ?GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z @ 0x1802428A0 (-GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z.c)
 *     ?_FindUILanguageInCompatibleList@CDisplayLanguageLocalData@@IEAAJHPEAH@Z @ 0x180243350 (-_FindUILanguageInCompatibleList@CDisplayLanguageLocalData@@IEAAJHPEAH@Z.c)
 *     ?_IsLanguageCompatibleWithBaseLanguage@CDisplayLanguageLocalData@@IEAA_NPEBGH@Z @ 0x1802438D4 (-_IsLanguageCompatibleWithBaseLanguage@CDisplayLanguageLocalData@@IEAA_NPEBGH@Z.c)
 */

__int64 __fastcall CDisplayLanguageLocalData::IsCompatibleBaseLanguageInstalled(
        CDisplayLanguageLocalData *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  int CurrentDisplayLanguage; // ebx
  int v8; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0;
  v8 = 0;
  CurrentDisplayLanguage = CDisplayLanguageLocalData::GetCurrentDisplayLanguage(this, &v8);
  if ( CurrentDisplayLanguage >= 0 )
  {
    if ( CompareStringOrdinal(L"en-", 3, (LPCWCH)(*(_QWORD *)this + 694LL * v8 + 512), 3, 1) == 2 )
    {
      *a3 = 1;
    }
    else
    {
      v9 = 0;
      CurrentDisplayLanguage = CDisplayLanguageLocalData::_FindUILanguageInCompatibleList(this, v8, &v9);
      if ( CurrentDisplayLanguage < 0 )
      {
        if ( CurrentDisplayLanguage == -2147023728 )
          return 0;
      }
      else
      {
        *a3 = CDisplayLanguageLocalData::_IsLanguageCompatibleWithBaseLanguage(this, a2, v9);
      }
    }
  }
  return (unsigned int)CurrentDisplayLanguage;
}
