/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180162B00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox::HandleNotification(__int64 a1, _DWORD *a2)
{
  if ( *a2 == 12 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_18039F520);
}
