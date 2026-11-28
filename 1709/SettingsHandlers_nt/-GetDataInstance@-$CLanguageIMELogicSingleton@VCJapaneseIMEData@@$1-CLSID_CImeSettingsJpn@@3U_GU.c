/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z @ 0x1800FE898
 * Callers:
 *     ?CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F8908 (-CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 *     ?CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F8A3C (-CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F8C50 (-CreateInstance@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 *     ?CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F8D14 (-CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F8DC8 (-CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F8E7C (-CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEA.c)
 *     ?CreateInstance@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F8F40 (-CreateInstance@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 *     ?_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x180119CD4 (-_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x18012DD34 (-CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetDataInstance(
        __int64 a1,
        struct CJapaneseIMEData **a2)
{
  __int64 result; // rax
  struct CJapaneseIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_1803B9A20;
  if ( !qword_1803B9A20 )
  {
    result = CJapaneseIMEData::CreateInstance(&qword_1803B9A20);
    if ( (int)result < 0 )
      return result;
    v3 = qword_1803B9A20;
  }
  *a2 = v3;
  return result;
}
