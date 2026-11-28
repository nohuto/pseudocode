/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x1801437F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::HandleNotification(__int64 a1, _DWORD *a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( *a2 == 8 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 240);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 240), L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
  }
}
