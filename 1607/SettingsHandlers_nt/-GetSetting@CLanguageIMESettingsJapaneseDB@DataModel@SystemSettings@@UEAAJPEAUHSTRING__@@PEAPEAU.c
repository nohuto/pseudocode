/*
 * XREFs of ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180161940
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180157C0C (-CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 *     ?CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180157CB8 (-CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 *     ?CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180157E64 (-CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180157F10 (-CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180157FB8 (-CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180158060 (-CreateInstance@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 *     ?CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180158238 (-CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801582E4 (-CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180158390 (-CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEA.c)
 *     ?CreateInstance@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180158568 (-CreateInstance@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 *     ?CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180158740 (-CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z.c)
 *     ?CreateInstance@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801587E8 (-CreateInstance@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  int *Value; // rdi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v11; // ebx
  const unsigned __int16 *v12; // r8
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v13; // rcx
  int v14; // eax
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // rcx
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // rcx
  const unsigned __int16 *v19; // r8
  SystemSettings::DataModel::CJapaneseIME_UserWord *v20; // rcx
  const unsigned __int16 *v21; // r8
  const struct SystemSettings::DataModel::ListOptions *v22; // rdx
  const unsigned __int16 *v23; // rcx
  const unsigned __int16 *v24; // r8
  const struct SystemSettings::DataModel::ListOptions *v25; // rdx
  const unsigned __int16 *v26; // rcx
  const unsigned __int16 *v27; // r8
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v28; // rcx
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // rcx
  const unsigned __int16 *v31; // r8
  const struct SystemSettings::DataModel::ListOptions *v32; // rdx
  const unsigned __int16 *v33; // rcx
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // rcx
  const unsigned __int16 *v36; // r8
  const unsigned __int16 *v37; // rcx
  const unsigned __int16 *v38; // rcx
  struct SystemSettings::DataModel::ISettingItem *v39; // rax
  unsigned int v40; // edx
  __int64 v41; // r14
  __int64 v43; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v45; // [rsp+38h] [rbp-18h]
  int *v46; // [rsp+40h] [rbp-10h]
  DWORD v47; // [rsp+90h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v48; // [rsp+98h] [rbp+48h] BYREF

  v45 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v47 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v47 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v46 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v9],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  v11 = -2147024809;
  v48 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C7E0, v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::CreateInstance(v13, &v48);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C6E0, v12) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_DeleteHistory::CreateInstance(v16, &v48);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039CA30, v15) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_UserWordGuide::CreateInstance(v18, &v48);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C9D0, v17) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_UserWord::CreateInstance(v20, &v48);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039CD40, v19) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_ThumbLayout::CreateInstance(v23, v22, &v48);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039CFC0, v21) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode::CreateInstance(v26, v25, &v48);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039D2E0, v24) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::CreateInstance(v28, &v48);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039CE30, v27) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::CreateInstance(v30, &v48);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039D1C0, v29) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion::CreateInstance(v33, v32, &v48);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C600, v31) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::CreateInstance(v35, &v48);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C540, v34) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::CreateInstance(v37, &v48);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C4E0, v36) )
      goto LABEL_37;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v14 = SystemSettings::DataModel::CJapaneseIME_AdvancedOptions::CreateInstance(v38, &v48);
  }
  v11 = v14;
  if ( v14 >= 0 )
  {
    v39 = v48;
    v48 = 0LL;
    *a3 = v39;
  }
LABEL_37:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v40 = 5 * *Value;
    if ( v40 > 0x1E1 )
      v41 = 0LL;
    else
      v41 = 479LL - v40;
    LODWORD(v43) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v41],
      this,
      v43);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v47);
  return v11;
}
