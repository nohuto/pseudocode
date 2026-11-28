/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180106940
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const WCHAR *v4; // rdx

  if ( *(_DWORD *)a2 == 9 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)&stru_180313ED8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180313DF0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180313FD8);
    v4 = (const WCHAR *)L"IsApplicable";
LABEL_5:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
    return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
  }
  if ( *(_DWORD *)a2 == 38 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)&stru_180313DC0);
    v4 = (const WCHAR *)&stru_180313FA8;
    goto LABEL_5;
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
