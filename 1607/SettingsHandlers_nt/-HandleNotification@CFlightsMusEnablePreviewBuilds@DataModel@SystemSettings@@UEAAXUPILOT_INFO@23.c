/*
 * XREFs of ?HandleNotification@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z @ 0x1801E1910
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = (RTL_SRWLOCK *)(a1 - 240);
  *(_OWORD *)(a1 + 88) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 16);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 240), L"ActionDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180344A18);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180344F78);
}
