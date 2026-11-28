/*
 * XREFs of ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x1801FE870
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BA5C0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180122714 (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x1801FE0B8 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x1801FF1F8 (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801FE7A8 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall GetLanguageProperties(const WCHAR *a1, struct LANGITEMTYPE *a2)
{
  int LangDBStringProperty; // ebx
  int v6; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+28h] [rbp-40h] BYREF

  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetNativeName, a1, 256, (unsigned __int16 *)a2);
  if ( LangDBStringProperty >= 0 )
  {
    LangDBStringProperty = GetLangDBStringProperty(Bcp47GetLocalizedName, a1, 256, (unsigned __int16 *)a2 + 512);
    if ( LangDBStringProperty >= 0 )
    {
      LangDBStringProperty = GetLangDBStringProperty(Bcp47GetLocalizedScript, a1, 256, (unsigned __int16 *)a2 + 1289);
      if ( LangDBStringProperty >= 0 )
      {
        LangDBStringProperty = GetLangDBStringProperty(Bcp47GetIsoScriptCode, a1, 6, (unsigned __int16 *)a2 + 1545);
        if ( LangDBStringProperty >= 0 )
        {
          if ( !wcsnlen((const wchar_t *)a2, 0x100uLL) )
            LangDBStringProperty = GetLangDBStringProperty(Bcp47GetEnglishName, a1, 256, (unsigned __int16 *)a2 + 256);
          if ( LangDBStringProperty >= 0 )
          {
            if ( !wcsnlen((const wchar_t *)a2 + 512, 0x100uLL) )
              LangDBStringProperty = GetLangDBStringProperty(Bcp47GetEnglishName, a1, 256, (unsigned __int16 *)a2 + 512);
            if ( LangDBStringProperty >= 0 )
            {
              v6 = 0;
              Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v7, a1);
              LangDBStringProperty = LanguagesDatabaseHasChildren(v7[0], &v6);
              if ( LangDBStringProperty >= 0 )
                *((_BYTE *)a2 + 4316) = v6 == 1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)LangDBStringProperty;
}
