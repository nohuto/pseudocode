/*
 * XREFs of ?HandleNotification@CDisplayDialogLauncher@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800C2330
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDisplayDialogLauncher::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 17 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_180302D60);
}
