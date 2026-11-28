/*
 * XREFs of ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180147E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateInstance@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180139EC4 (-CreateInstance@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180139F6C (-CreateInstance@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettin.c)
 *     ?CreateInstance@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013A010 (-CreateInstance@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013A068 (-CreateInstance@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PE.c)
 *     ?CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013A13C (-CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013A1E0 (-CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@.c)
 *     ?CreateInstance@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013A2F0 (-CreateInstance@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *v8; // rcx
  int v9; // eax
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // rcx
  const unsigned __int16 *v12; // r8
  const struct SystemSettings::DataModel::ListOptions *v13; // rdx
  const unsigned __int16 *v14; // rcx
  const unsigned __int16 *v15; // r8
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *v16; // rcx
  const unsigned __int16 *v17; // r8
  const struct SystemSettings::DataModel::ListOptions *v18; // rdx
  const unsigned __int16 *v19; // rcx
  const unsigned __int16 *v20; // r8
  struct SystemSettings::DataModel::ListOptions *v21; // rdx
  const unsigned __int16 *v22; // rcx
  const unsigned __int16 *v23; // rcx
  struct SystemSettings::DataModel::ISettingItem *v24; // rax
  struct SystemSettings::DataModel::ISettingItem *v26; // [rsp+50h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v5 = -2147024809;
  v26 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180357FE0, v6) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v9 = SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::CreateInstance(v8, &v26);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358060, v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v9 = SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory::CreateInstance(v11, &v26);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358560, v10) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v9 = SystemSettings::DataModel::CCHTBopomofoIME_InputMode::CreateInstance(v14, v13, &v26);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803586D0, v12) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v9 = SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::CreateInstance(v16, &v26);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358360, v15) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v9 = SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::CreateInstance(v19, v18, &v26);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803584F0, v17) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v9 = SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::CreateInstance(v22, v21, &v26);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180349540, v20) )
      goto LABEL_17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v9 = SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions::CreateInstance(v23, &v26);
  }
  v5 = v9;
  if ( v9 >= 0 )
  {
    v24 = v26;
    v26 = 0LL;
    *a3 = v24;
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return v5;
}
