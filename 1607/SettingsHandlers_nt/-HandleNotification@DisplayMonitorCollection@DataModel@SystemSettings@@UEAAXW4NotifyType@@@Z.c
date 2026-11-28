/*
 * XREFs of ?HandleNotification@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800D7920
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayMonitorCollection::HandleNotification(__int64 a1, unsigned int a2)
{
  if ( (a2 <= 1 || a2 - 3 <= 2)
    && (SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), L"Value"), !a2)
    || a2 == 5 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_1803938C8);
  }
}
