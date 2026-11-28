/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x1801077F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( *(_DWORD *)a2 == 8 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_1802AB650);
  if ( *(_DWORD *)a2 == 9 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)L"IsApplicable");
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
