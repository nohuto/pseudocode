/*
 * XREFs of ?HandleNotification@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801631F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800AA334 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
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
    v4 = (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 208),
      (const WCHAR *)L"IsApplicable");
    v5 = &stru_18035EAD0;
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
      v5 = &stru_18033DD48;
      *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
      v6 = (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 208);
      goto LABEL_18;
    case 9:
      if ( !*((_BYTE *)this + 61) )
      {
        *((_WORD *)this + 30) = 256;
LABEL_16:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 208),
          (const WCHAR *)L"IsApplicable");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 208),
          (const WCHAR *)&stru_18035EAD0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 208),
          (const WCHAR *)&stru_18035EB28);
        goto LABEL_17;
      }
      goto LABEL_17;
    case 0xB:
      *((_WORD *)this + 31) = 257;
      goto LABEL_11;
    case 0xC:
LABEL_11:
      *((_WORD *)this + 30) = 0;
      v4 = (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 208);
      *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 208),
        (const WCHAR *)&stru_18035EAD0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 208),
        (const WCHAR *)&stru_18033DD48);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CLanguagePackInstallSetting *)((char *)this - 208),
        (const WCHAR *)L"IsApplicable");
      v5 = &stru_18035EAF8;
      goto LABEL_3;
  }
}
