/*
 * XREFs of ?HandleNotification@CSetupPicturePassword@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x180208920
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSetupPicturePassword::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( !a2 || a2 == 3 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 208);
    *(_BYTE *)(a1 + 32) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180344A18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180344F78);
  }
}
