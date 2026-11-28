/*
 * XREFs of ?get_IsApplicable@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180025020
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180038DF0 (-GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV-$basic_string@GU-$cha.c)
 *     ?GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEAG@Z @ 0x180039D3C (-GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEA.c)
 *     ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x18003B56C (-GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800807E4 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180080828 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled::get_IsApplicable(
        SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled *this,
        unsigned __int8 *a2)
{
  int InputProfileTagFromTipString; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  WindowsInternal::TextInputSettings::SettingsManager *v6; // rbx
  const unsigned __int16 *v7; // rax
  unsigned __int16 **v8; // r9
  bool *v9; // r8
  unsigned __int16 v11; // [rsp+20h] [rbp-40h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v12[2]; // [rsp+28h] [rbp-38h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v13[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v12[1] = (WindowsInternal::TextInputSettings::SettingsManager *)-2LL;
  v12[0] = 0LL;
  v14 = 7LL;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  InputProfileTagFromTipString = InputProfileMobileDataHelper::GetInputProfileTagFromTipString((char *)this + 1104, v13);
  v4 = InputProfileTagFromTipString;
  if ( InputProfileTagFromTipString >= 0 )
  {
    v6 = (WindowsInternal::TextInputSettings::SettingsManager *)v13;
    if ( v14 >= 8 )
      v6 = v13[0];
    v7 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(v12);
    InputProfileTagFromTipString = WindowsInternal::TextInputSettings::SettingsManager::GetInputProfileSettingKeyName(
                                     v6,
                                     L"AutoCorrection",
                                     v7,
                                     v8);
    v4 = InputProfileTagFromTipString;
    if ( InputProfileTagFromTipString >= 0 )
    {
      *a2 = WindowsInternal::TextInputSettings::SettingsManager::GetBoolValue(v12[0], &v11, v9);
      v4 = 0;
      goto LABEL_9;
    }
    v5 = 257LL;
  }
  else
  {
    v5 = 256LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
    (const char *)(unsigned int)InputProfileTagFromTipString);
LABEL_9:
  std::wstring::~wstring((void **)v13);
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v12);
  return v4;
}
