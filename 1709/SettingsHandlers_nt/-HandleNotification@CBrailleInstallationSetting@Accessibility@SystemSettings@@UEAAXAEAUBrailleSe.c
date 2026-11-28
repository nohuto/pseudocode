/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18005B7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJE@Z @ 0x180064B78 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJE@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  const HSTRING__ *v5; // rdx

  if ( !*(_DWORD *)a2 )
  {
    *((_BYTE *)this + 256) = 0;
    SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1u);
    v4 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)L"IsApplicable");
    v5 = &stru_180303428;
    goto LABEL_7;
  }
  if ( *(_DWORD *)a2 == 1 )
  {
    *((_WORD *)this + 128) = 256;
    SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
    v4 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180303428);
    v5 = &stru_180303450;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v5);
    v3 = v4;
    goto LABEL_8;
  }
  if ( *(_DWORD *)a2 != 2 )
    return;
  *((_BYTE *)this + 256) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
    (const WCHAR *)&stru_180303428);
  v3 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
LABEL_8:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802AB650);
}
