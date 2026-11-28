/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180162680
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::HandleNotification(__int64 a1, _DWORD *a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( *a2 == 9 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 256);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 256), L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
  }
}
