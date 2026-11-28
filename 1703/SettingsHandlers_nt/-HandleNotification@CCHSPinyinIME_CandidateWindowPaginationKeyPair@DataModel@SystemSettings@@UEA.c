/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x1801498E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const WCHAR *v4; // rdx

  if ( *(_DWORD *)a2 == 9 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1803492A8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803491B8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180349248);
    v4 = (const WCHAR *)L"IsApplicable";
LABEL_5:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
    goto LABEL_6;
  }
  if ( *(_DWORD *)a2 == 37 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180349308);
    v4 = (const WCHAR *)&stru_180349218;
    goto LABEL_5;
  }
LABEL_6:
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
