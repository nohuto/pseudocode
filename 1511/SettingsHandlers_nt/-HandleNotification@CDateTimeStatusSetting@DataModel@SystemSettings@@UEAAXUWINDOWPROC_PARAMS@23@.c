/*
 * XREFs of ?HandleNotification@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800F40B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDateTimeStatusSetting::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 8) == 30 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_180290068);
}
