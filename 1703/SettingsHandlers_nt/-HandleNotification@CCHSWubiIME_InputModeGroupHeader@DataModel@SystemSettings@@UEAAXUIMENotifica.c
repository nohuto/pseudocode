/*
 * XREFs of ?HandleNotification@CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014AE80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a2 == 18 || *(_DWORD *)a2 == 24 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802F6DD8);
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
