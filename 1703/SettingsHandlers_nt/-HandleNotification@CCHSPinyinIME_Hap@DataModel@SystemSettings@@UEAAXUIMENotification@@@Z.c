/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_Hap@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014A6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_Hap::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rdi
  unsigned __int64 i; // rbx

  if ( ((*(_DWORD *)a2 - 9) & 0xFFFFFFF7) == 0 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    for ( i = 0LL; i < 4; i += 2LL )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)(&off_1803FB690)[i]);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"IsApplicable");
    }
  }
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
