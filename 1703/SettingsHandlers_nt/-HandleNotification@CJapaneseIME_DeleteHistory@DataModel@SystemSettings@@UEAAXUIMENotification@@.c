/*
 * XREFs of ?HandleNotification@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180149980
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CJapaneseIME_DeleteHistory::HandleNotification(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)a2 )
  {
    *(_BYTE *)(a1 + 41) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1803405F8);
LABEL_4:
    *(_BYTE *)(a1 + 40) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180339498);
    goto LABEL_5;
  }
  if ( *(_DWORD *)a2 == 1 )
    goto LABEL_4;
LABEL_5:
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
