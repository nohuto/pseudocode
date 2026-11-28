/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DomainType@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x1801499F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_DomainType::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rsi
  unsigned __int64 i; // rbx

  if ( ((*(_DWORD *)a2 - 7) & 0xFFFFFFFD) == 0 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    for ( i = 0LL; i < 100; i += 2LL )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)(&off_1803FB760)[i]);
  }
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
