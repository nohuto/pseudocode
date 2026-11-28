/*
 * XREFs of ?HandleNotification@CAccessPointListSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009EC00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A4E38 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CAccessPointListSetting::HandleNotification(RTL_SRWLOCK *a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 24) == 3 )
  {
    SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties((SystemSettings::DataModel::CAccessPointListSetting *)a1);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, (const WCHAR *)&stru_180344A18);
  }
}
