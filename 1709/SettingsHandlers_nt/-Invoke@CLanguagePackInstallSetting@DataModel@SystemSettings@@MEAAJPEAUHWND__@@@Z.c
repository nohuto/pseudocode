/*
 * XREFs of ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013B080
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??$Start@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@SA?AV01@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180028914 (--$Start@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LanguageP.c)
 *     ??1LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ @ 0x180028954 (--1LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ?Stop@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXJ@Z @ 0x180028A70 (-Stop@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180123B90 (-InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801FE7A8 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::Invoke(
        const unsigned __int16 **this,
        HWND a2)
{
  const unsigned __int16 **v3; // rdi
  CLanguageLogicSingleton *v4; // rcx
  unsigned __int16 *v5; // rax
  signed int v6; // edi
  __int64 v7; // r8
  _QWORD v9[4]; // [rsp+20h] [rbp-378h] BYREF
  _QWORD v10[40]; // [rsp+40h] [rbp-358h] BYREF
  unsigned __int16 v11[256]; // [rsp+180h] [rbp-218h] BYREF

  v9[2] = -2LL;
  v3 = this + 32;
  LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest::Start<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
    (LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest *)v10,
    this + 32);
  if ( GetLangDBStringProperty(Bcp47GetMuiForm, *v3, 256, v11) >= 0 )
  {
    v9[0] = 0LL;
    v5 = v11;
    if ( !v11[0] )
      v5 = L"(null)";
    v9[1] = v5;
    LODWORD(v9[0]) = 2;
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD *))WinSqmAddToStream)(0LL, 9214LL, 1LL, v9);
  }
  *((_DWORD *)this + 70) = 0;
  v6 = CLanguageLogicSingleton::InstallLanguagePack(v4, *v3);
  if ( v6 >= 0 )
  {
    *((_WORD *)this + 142) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_1802B9F88);
    *((_DWORD *)this + 70) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_1802AEE20);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_1802B9F30);
  }
  LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest::Stop(v10, v6, v7);
  LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest::~LanguagePackInstallationRequest((LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest *)v10);
  return (unsigned int)v6;
}
