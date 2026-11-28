/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180061EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJE@Z @ 0x18006B814 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJE@Z.c)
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
    *((_BYTE *)this + 240) = 0;
    SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1u);
    v4 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)L"IsApplicable");
    v5 = &stru_1803384D8;
    goto LABEL_7;
  }
  if ( *(_DWORD *)a2 == 1 )
  {
    *((_WORD *)this + 120) = 256;
    SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
    v4 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1803384D8);
    v5 = &stru_180338520;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v5);
    v3 = v4;
    goto LABEL_8;
  }
  if ( *(_DWORD *)a2 != 2 )
    return;
  *((_BYTE *)this + 240) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
    (const WCHAR *)&stru_1803384D8);
  v3 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
LABEL_8:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802F59A0);
}
