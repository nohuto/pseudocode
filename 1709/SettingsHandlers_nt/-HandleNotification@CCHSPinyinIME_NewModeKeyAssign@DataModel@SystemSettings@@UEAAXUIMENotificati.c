/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_NewModeKeyAssign@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180107AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_NewModeKeyAssign::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( *(_DWORD *)a2 == 9 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)&stru_180313D78);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"IsApplicable");
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
