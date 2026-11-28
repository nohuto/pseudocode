/*
 * XREFs of ?HandleNotification@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z @ 0x1801DD550
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DE88C (-_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::HandleNotification(__int64 a1, __int64 a2)
{
  int v3; // eax
  RTL_SRWLOCK *v4; // rbx

  *(_OWORD *)(a1 + 1232) = *(_OWORD *)a2;
  v3 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 1248) = v3;
  if ( (_BYTE)v3 )
    SystemSettings::DataModel::CFlightsMusBranchPath::_PopulateBranchList((SystemSettings::DataModel::CFlightsMusBranchPath *)(a1 - 256));
  v4 = (RTL_SRWLOCK *)(a1 - 256);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1803B5450);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_18038D480);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_18038D4B0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1803B5480);
}
