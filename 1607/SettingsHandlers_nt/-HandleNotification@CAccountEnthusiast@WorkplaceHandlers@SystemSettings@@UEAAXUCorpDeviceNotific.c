/*
 * XREFs of ?HandleNotification@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x1801B0960
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( (_DWORD)a2 == 4 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 208);
    *(_BYTE *)(a1 + 32) = BYTE4(a2) == 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1803AEF10);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1803AF718);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1803AF6F8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1803AF830);
  }
}
