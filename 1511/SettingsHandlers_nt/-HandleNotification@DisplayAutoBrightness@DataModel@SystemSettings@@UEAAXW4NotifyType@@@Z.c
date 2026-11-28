/*
 * XREFs of ?HandleNotification@DisplayAutoBrightness@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800CDBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayAutoBrightness::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 || a2 == 2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_18028EEF8);
}
