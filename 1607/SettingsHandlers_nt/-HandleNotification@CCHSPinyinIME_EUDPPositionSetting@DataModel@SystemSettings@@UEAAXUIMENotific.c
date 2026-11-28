/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180162B30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting::HandleNotification(
        __int64 a1,
        _DWORD *a2)
{
  if ( *a2 == 14 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 256), L"Value");
}
