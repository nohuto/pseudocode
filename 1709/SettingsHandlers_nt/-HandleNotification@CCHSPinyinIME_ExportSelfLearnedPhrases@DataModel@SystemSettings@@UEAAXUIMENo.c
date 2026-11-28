/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x1801076A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  SystemSettings::DataModel::CSettingBase *v4; // rbx

  if ( *(_DWORD *)a2 == 11 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( !*(_BYTE *)(v3 + 145) || !*(_BYTE *)(v3 + 158) )
      *(_WORD *)(a1 + 60) = 0;
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802B65C8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802B6600);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802B6318);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802B6350);
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
