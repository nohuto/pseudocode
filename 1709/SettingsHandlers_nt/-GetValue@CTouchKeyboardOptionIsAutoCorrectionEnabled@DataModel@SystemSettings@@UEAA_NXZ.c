/*
 * XREFs of ?GetValue@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800240F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180038DF0 (-GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV-$basic_string@GU-$cha.c)
 *     ?GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEAG@Z @ 0x180039D3C (-GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEA.c)
 *     ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x18003B56C (-GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800807E4 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180080828 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled::GetValue(
        SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled *this)
{
  int InputProfileTagFromTipString; // eax
  wil::details::in1diag3 *v2; // rcx
  __int64 v3; // r9
  __int64 v4; // rdx
  WindowsInternal::TextInputSettings::SettingsManager *v5; // rbx
  const unsigned __int16 *v6; // rax
  unsigned __int16 **v7; // r9
  int InputProfileSettingKeyName; // eax
  bool *v9; // r8
  bool BoolValue; // al
  unsigned __int16 v12; // [rsp+20h] [rbp-40h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v13[2]; // [rsp+28h] [rbp-38h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v14[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v13[1] = (WindowsInternal::TextInputSettings::SettingsManager *)-2LL;
  v13[0] = 0LL;
  LOBYTE(v12) = 0;
  v15 = 7LL;
  v14[2] = 0LL;
  LOWORD(v14[0]) = 0;
  InputProfileTagFromTipString = InputProfileMobileDataHelper::GetInputProfileTagFromTipString((char *)this + 1104, v14);
  v2 = retaddr;
  if ( InputProfileTagFromTipString < 0 )
  {
    v3 = (unsigned int)InputProfileTagFromTipString;
    v4 = 220LL;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v2,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
      (const char *)v3);
    goto LABEL_10;
  }
  v5 = (WindowsInternal::TextInputSettings::SettingsManager *)v14;
  if ( v15 >= 8 )
    v5 = v14[0];
  v6 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(v13);
  InputProfileSettingKeyName = WindowsInternal::TextInputSettings::SettingsManager::GetInputProfileSettingKeyName(
                                 v5,
                                 L"AutoCorrection",
                                 v6,
                                 v7);
  v2 = retaddr;
  if ( InputProfileSettingKeyName < 0 )
  {
    v3 = (unsigned int)InputProfileSettingKeyName;
    v4 = 224LL;
    goto LABEL_9;
  }
  BoolValue = WindowsInternal::TextInputSettings::SettingsManager::GetBoolValue(v13[0], &v12, v9);
  v2 = retaddr;
  if ( BoolValue )
  {
    v3 = 2147500037LL;
    v4 = 228LL;
    goto LABEL_9;
  }
LABEL_10:
  std::wstring::~wstring((void **)v14);
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v13);
  return v12;
}
