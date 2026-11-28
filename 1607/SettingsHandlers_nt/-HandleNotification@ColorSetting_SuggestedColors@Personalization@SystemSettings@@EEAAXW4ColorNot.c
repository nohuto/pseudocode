/*
 * XREFs of ?HandleNotification@ColorSetting_SuggestedColors@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x180189660
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), L"Value");
}
