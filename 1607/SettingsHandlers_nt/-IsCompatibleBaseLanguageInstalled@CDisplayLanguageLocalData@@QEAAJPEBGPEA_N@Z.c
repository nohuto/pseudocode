/*
 * XREFs of ?IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x18029FEDC
 * Callers:
 *     ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016F870 (-_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     ?GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z @ 0x18029FCE0 (-GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z.c)
 *     ?_FindUILanguageInCompatibleList@CDisplayLanguageLocalData@@IEAAJHPEAH@Z @ 0x1802A0830 (-_FindUILanguageInCompatibleList@CDisplayLanguageLocalData@@IEAAJHPEAH@Z.c)
 *     ?_IsLanguageCompatibleWithBaseLanguage@CDisplayLanguageLocalData@@IEAA_NPEBGH@Z @ 0x1802A0D88 (-_IsLanguageCompatibleWithBaseLanguage@CDisplayLanguageLocalData@@IEAA_NPEBGH@Z.c)
 */

__int64 __fastcall CDisplayLanguageLocalData::IsCompatibleBaseLanguageInstalled(
        CDisplayLanguageLocalData *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  int CurrentDisplayLanguage; // ebx
  int UILanguageInCompatibleList; // eax
  int v9; // [rsp+60h] [rbp+18h] BYREF
  int v10; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0;
  v9 = 0;
  CurrentDisplayLanguage = CDisplayLanguageLocalData::GetCurrentDisplayLanguage(this, &v9);
  if ( CurrentDisplayLanguage >= 0 )
  {
    if ( CompareStringOrdinal(L"en-", 3, (LPCWCH)(*(_QWORD *)this + 694LL * v9 + 512), 3, 1) == 2 )
    {
      *a3 = 1;
    }
    else
    {
      v10 = 0;
      UILanguageInCompatibleList = CDisplayLanguageLocalData::_FindUILanguageInCompatibleList(this, v9, &v10);
      CurrentDisplayLanguage = UILanguageInCompatibleList;
      if ( UILanguageInCompatibleList < 0 )
      {
        if ( UILanguageInCompatibleList == -2147023728 )
          return 0;
      }
      else
      {
        *a3 = CDisplayLanguageLocalData::_IsLanguageCompatibleWithBaseLanguage(this, a2, v10);
      }
    }
  }
  return (unsigned int)CurrentDisplayLanguage;
}
