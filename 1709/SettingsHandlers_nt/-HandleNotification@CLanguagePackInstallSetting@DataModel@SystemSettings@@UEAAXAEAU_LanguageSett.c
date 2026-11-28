/*
 * XREFs of ?HandleNotification@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x18013AF40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180096B68 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::HandleNotification(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  const HSTRING__ *v5; // rdx
  SystemSettings::DataModel::CSettingBase *v6; // rcx

  if ( *(_DWORD *)a2 == 10 )
  {
    v4 = (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 224),
      (const WCHAR *)L"IsApplicable");
    v5 = &stru_1802B9F88;
LABEL_3:
    v6 = v4;
LABEL_18:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)v5);
    return;
  }
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
          (_QWORD *)this + 4,
          *((_QWORD *)a2 + 1)) )
    return;
  switch ( *(_DWORD *)a2 )
  {
    case 8:
      if ( !*((_BYTE *)this + 60) )
      {
        *((_WORD *)this + 30) = 1;
        goto LABEL_16;
      }
LABEL_17:
      v5 = &stru_1802AEE20;
      *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
      v6 = (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 224);
      goto LABEL_18;
    case 9:
      if ( !*((_BYTE *)this + 61) )
      {
        *((_WORD *)this + 30) = 256;
LABEL_16:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 224),
          (const WCHAR *)L"IsApplicable");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 224),
          (const WCHAR *)&stru_1802B9F88);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 224),
          (const WCHAR *)&stru_1802B9F30);
        goto LABEL_17;
      }
      goto LABEL_17;
    case 0xB:
      *((_WORD *)this + 31) = 257;
      goto LABEL_11;
    case 0xC:
LABEL_11:
      *((_WORD *)this + 30) = 0;
      v4 = (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 224);
      *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 224),
        (const WCHAR *)&stru_1802B9F88);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 224),
        (const WCHAR *)&stru_1802AEE20);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 224),
        (const WCHAR *)L"IsApplicable");
      v5 = &stru_180320AB0;
      goto LABEL_3;
  }
}
