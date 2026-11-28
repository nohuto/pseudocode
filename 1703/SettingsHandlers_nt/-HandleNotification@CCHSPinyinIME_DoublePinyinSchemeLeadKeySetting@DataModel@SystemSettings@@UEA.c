/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180149F20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( (unsigned int)(*(_DWORD *)a2 - 27) <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 256),
      L"Value");
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
