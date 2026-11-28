/*
 * XREFs of ?HandleNotification@CRemovePicturePassword@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x180208830
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CRemovePicturePassword::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 || a2 == 3 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)L"IsApplicable");
}
