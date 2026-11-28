/*
 * XREFs of ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180163330
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180111680 (-InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180240948 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::Invoke(
        const unsigned __int16 **this,
        HWND a2)
{
  CLanguageLogicSingleton *v3; // rcx
  unsigned __int16 *v4; // rax
  const unsigned __int16 *v5; // rdx
  int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-228h] BYREF
  unsigned __int16 v9[256]; // [rsp+30h] [rbp-218h] BYREF

  if ( GetLangDBStringProperty(Bcp47GetMuiForm, this[30], 256, v9) >= 0 )
  {
    v4 = v9;
    v8 = 2LL;
    if ( !v9[0] )
      v4 = L"(null)";
    WinSqmAddToStream(0LL, 9214LL, 1LL, &v8, v8, v4);
  }
  v5 = this[30];
  *((_DWORD *)this + 66) = 0;
  v6 = CLanguageLogicSingleton::InstallLanguagePack(v3, v5);
  if ( v6 >= 0 )
  {
    *((_WORD *)this + 134) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_18035EAD0);
    *((_DWORD *)this + 66) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_18033DD48);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_18035EB28);
  }
  return (unsigned int)v6;
}
