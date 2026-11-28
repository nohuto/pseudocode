/*
 * XREFs of ?HandleNotification@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a2 == 24 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 200),
      L"Value");
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
