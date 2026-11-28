/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180162710
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn::HandleNotification(__int64 a1, _DWORD *a2)
{
  if ( *a2 == 11 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_18039EA78);
}
