/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180106B50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( (unsigned int)(*(_DWORD *)a2 - 28) <= 1 || *(_DWORD *)a2 == 32 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
      L"Value");
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
