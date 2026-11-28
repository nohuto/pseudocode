/*
 * XREFs of ?HandleNotification@CDisplayMonitors@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800D2550
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDisplayMonitors::HandleNotification(__int64 a1, unsigned int a2)
{
  if ( (a2 <= 1 || a2 - 3 <= 2)
    && (SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), L"Value"), !a2)
    || a2 == 5 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_180302CF0);
  }
}
