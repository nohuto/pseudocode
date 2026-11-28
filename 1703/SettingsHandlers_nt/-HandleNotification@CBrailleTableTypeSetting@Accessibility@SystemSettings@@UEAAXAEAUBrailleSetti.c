/*
 * XREFs of ?HandleNotification@CBrailleTableTypeSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180062060
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableTypeSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleTableTypeSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const WCHAR *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( *(_DWORD *)a2 == 3 )
  {
    v4 = (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32);
    v3 = (const WCHAR *)L"IsApplicable";
  }
  else
  {
    if ( *(_DWORD *)a2 != 9 )
      return;
    v2 = (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32),
      L"PossibleValues");
    v3 = L"Value";
    v4 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v3);
}
