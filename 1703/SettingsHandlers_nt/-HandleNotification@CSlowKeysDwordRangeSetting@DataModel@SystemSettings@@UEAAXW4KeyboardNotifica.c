/*
 * XREFs of ?HandleNotification@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x18007AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18007B040 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::HandleNotification(__int64 a1, int a2)
{
  __int64 v2; // rdi
  SystemSettings::DataModel::CSlowKeysDwordRangeSetting *v3; // rbx
  char v4; // dl

  v2 = *(_QWORD *)(a1 - 120);
  if ( a2 )
  {
    if ( a2 != *(_DWORD *)(v2 + 16) )
      return;
    v3 = (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)(a1 - 200);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 200),
      (const WCHAR *)L"IsApplicable");
    v4 = HIBYTE(word_180403CA8);
    if ( *(_DWORD *)(v2 + 16) != 1 )
      v4 = byte_180403CAA;
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(v3, v4);
  }
  else
  {
    v3 = (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)(a1 - 200);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 200),
      (const WCHAR *)L"IsApplicable");
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
}
