/*
 * XREFs of ?HandleNotification@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014ADC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a2 == 22 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 256),
      L"Value");
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
