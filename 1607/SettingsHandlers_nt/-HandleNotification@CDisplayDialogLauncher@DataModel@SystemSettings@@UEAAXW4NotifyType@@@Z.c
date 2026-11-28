/*
 * XREFs of ?HandleNotification@CDisplayDialogLauncher@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BECA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDisplayDialogLauncher::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 16 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1803925B0);
}
