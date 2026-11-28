/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180106F60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( (unsigned int)(*(_DWORD *)a2 - 28) <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
      L"Value");
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
