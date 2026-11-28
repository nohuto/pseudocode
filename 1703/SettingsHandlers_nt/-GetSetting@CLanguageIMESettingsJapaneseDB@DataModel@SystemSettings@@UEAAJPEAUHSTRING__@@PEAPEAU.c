/*
 * XREFs of ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180148310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013AC04 (-CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 *     ?CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013ACAC (-CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 *     ?CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013AD04 (-CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013ADAC (-CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013AE50 (-CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013AEF4 (-CreateInstance@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 *     ?CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013AFAC (-CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B054 (-CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013B0FC (-CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEA.c)
 *     ?CreateInstance@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013B1B4 (-CreateInstance@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 *     ?CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B26C (-CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z.c)
 *     ?CreateInstance@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B310 (-CreateInstance@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v8; // rcx
  int v9; // eax
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // rcx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // rcx
  const unsigned __int16 *v14; // r8
  SystemSettings::DataModel::CJapaneseIME_UserWord *v15; // rcx
  const unsigned __int16 *v16; // r8
  const struct SystemSettings::DataModel::ListOptions *v17; // rdx
  const unsigned __int16 *v18; // rcx
  const unsigned __int16 *v19; // r8
  const struct SystemSettings::DataModel::ListOptions *v20; // rdx
  const unsigned __int16 *v21; // rcx
  const unsigned __int16 *v22; // r8
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v23; // rcx
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // rcx
  const unsigned __int16 *v26; // r8
  const struct SystemSettings::DataModel::ListOptions *v27; // rdx
  const unsigned __int16 *v28; // rcx
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // rcx
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // rcx
  const unsigned __int16 *v33; // rcx
  struct SystemSettings::DataModel::ISettingItem *v34; // rax
  struct SystemSettings::DataModel::ISettingItem *v36; // [rsp+50h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v5 = -2147024809;
  v36 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349900, v6) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::CreateInstance(v8, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349A10, v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_DeleteHistory::CreateInstance(v11, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349A80, v10) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_UserWordGuide::CreateInstance(v13, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349740, v12) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_UserWord::CreateInstance(v15, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349B80, v14) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_ThumbLayout::CreateInstance(v18, v17, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034A0E0, v16) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode::CreateInstance(v21, v20, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034A4F0, v19) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::CreateInstance(v23, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349E70, v22) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::CreateInstance(v25, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349EF0, v24) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion::CreateInstance(v28, v27, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803495A0, v26) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::CreateInstance(v30, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349660, v29) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::CreateInstance(v32, &v36);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349540, v31) )
      goto LABEL_27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v9 = SystemSettings::DataModel::CJapaneseIME_AdvancedOptions::CreateInstance(v33, &v36);
  }
  v5 = v9;
  if ( v9 >= 0 )
  {
    v34 = v36;
    v36 = 0LL;
    *a3 = v34;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  return v5;
}
