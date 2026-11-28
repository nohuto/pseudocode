/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180162CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::HandleNotification(__int64 a1, _DWORD *a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned __int64 i; // rbx

  if ( *a2 == 6 || *a2 == 9 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 208);
    for ( i = 0LL; i < 22; i += 2LL )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)(&off_1804456C0)[i]);
  }
}
