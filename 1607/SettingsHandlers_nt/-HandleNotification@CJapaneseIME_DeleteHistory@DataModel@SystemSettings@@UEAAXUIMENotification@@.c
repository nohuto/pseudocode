/*
 * XREFs of ?HandleNotification@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180162E60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CJapaneseIME_DeleteHistory::HandleNotification(__int64 a1, _DWORD *a2)
{
  if ( *a2 )
  {
    if ( *a2 != 1 )
      return;
  }
  else
  {
    *(_BYTE *)(a1 + 41) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_18038F220);
  }
  *(_BYTE *)(a1 + 40) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1803443A0);
}
