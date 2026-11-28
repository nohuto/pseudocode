/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180143830
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::HandleNotification(__int64 a1, _DWORD *a2)
{
  if ( *a2 == 8 )
  {
    *(_BYTE *)(a1 + 41) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_1802FCAD0);
  }
  else if ( *a2 != 9 )
  {
    return;
  }
  *(_BYTE *)(a1 + 40) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_1802F4A68);
}
