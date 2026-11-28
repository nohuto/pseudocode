/*
 * XREFs of ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180142E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E23C (-CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 *     ?CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E2F4 (-CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 *     ?CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E4AC (-CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E564 (-CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E618 (-CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E6CC (-CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E784 (-CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013E83C (-CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEA.c)
 *     ?CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013EA20 (-CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z.c)
 *     ?CreateInstance@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013EAD4 (-CreateInstance@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  const wchar_t *StringRawBuffer; // rax
  unsigned int v11; // edi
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
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v25; // rcx
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // rcx
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // rcx
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // rcx
  const unsigned __int16 *v32; // rcx
  struct SystemSettings::DataModel::ISettingItem *v33; // rax
  unsigned int v34; // edx
  __int64 v35; // r14
  __int64 v37; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v39; // [rsp+38h] [rbp-18h]
  int *v40; // [rsp+40h] [rbp-10h]
  DWORD v41; // [rsp+90h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v42; // [rsp+98h] [rbp+48h] BYREF

  v39 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v41 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v41 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v40 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  v11 = -2147024809;
  v42 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D220, v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v14 = SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::CreateInstance(v13, &v42);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D1B0, v12) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v14 = SystemSettings::DataModel::CJapaneseIME_DeleteHistory::CreateInstance(v16, &v42);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D8E0, v15) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v14 = SystemSettings::DataModel::CJapaneseIME_UserWordGuide::CreateInstance(v18, &v42);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D460, v17) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v14 = SystemSettings::DataModel::CJapaneseIME_UserWord::CreateInstance(v20, &v42);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D7F0, v19) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v14 = SystemSettings::DataModel::CJapaneseIME_ThumbLayout::CreateInstance(v23, v22, &v42);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D950, v21) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v14 = SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::CreateInstance(v25, &v42);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D9C0, v24) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v14 = SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::CreateInstance(v27, &v42);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D0B0, v26) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v14 = SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::CreateInstance(v29, &v42);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D2A0, v28) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v14 = SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::CreateInstance(v31, &v42);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D110, v30) )
      goto LABEL_33;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v14 = SystemSettings::DataModel::CJapaneseIME_AdvancedOptions::CreateInstance(v32, &v42);
  }
  v11 = v14;
  if ( v14 >= 0 )
  {
    v33 = v42;
    v42 = 0LL;
    *a3 = v33;
  }
LABEL_33:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v34 = 5 * *Value;
    if ( v34 > 0x1E1 )
      v35 = 0LL;
    else
      v35 = 479LL - v34;
    LODWORD(v37) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v35],
      this,
      v37);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v41);
  return v11;
}
