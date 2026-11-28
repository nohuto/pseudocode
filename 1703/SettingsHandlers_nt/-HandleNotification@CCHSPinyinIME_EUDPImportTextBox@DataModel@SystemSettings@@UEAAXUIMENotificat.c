/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014A500
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a2 == 13 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_18034FB00);
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
