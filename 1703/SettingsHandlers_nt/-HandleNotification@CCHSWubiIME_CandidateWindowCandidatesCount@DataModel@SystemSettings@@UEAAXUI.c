/*
 * XREFs of ?HandleNotification@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014AC00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( *(_DWORD *)a2 == 24 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 256);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 256),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"IsApplicable");
  }
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
