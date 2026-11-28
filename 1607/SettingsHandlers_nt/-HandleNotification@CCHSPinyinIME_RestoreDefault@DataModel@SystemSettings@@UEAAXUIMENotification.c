/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180162E00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::HandleNotification(__int64 a1, _DWORD *a2)
{
  if ( *a2 == 9 )
  {
    *(_BYTE *)(a1 + 41) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_18038F220);
  }
  else if ( *a2 != 10 )
  {
    return;
  }
  *(_BYTE *)(a1 + 40) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1803443A0);
}
