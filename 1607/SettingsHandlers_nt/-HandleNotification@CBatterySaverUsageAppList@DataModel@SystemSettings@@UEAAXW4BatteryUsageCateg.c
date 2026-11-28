/*
 * XREFs of ?HandleNotification@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXW4BatteryUsageCategory@23@@Z @ 0x18008CF70
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18008F308 (-_RemoveAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18008F4E0 (-_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageAppList::HandleNotification(__int64 a1, __int64 a2)
{
  int v2; // edi
  RTL_SRWLOCK *v4; // rbx

  v2 = a2;
  if ( (_DWORD)a2 != 7 )
    goto LABEL_5;
  v4 = (RTL_SRWLOCK *)(a1 - 216);
  if ( (int)SystemSettings::DataModel::CBatterySaverUsageAppList::_RemoveAppSetting((SystemSettings::DataModel::CBatterySaverUsageAppList *)(a1 - 216)) >= 0
    && (int)SystemSettings::DataModel::CBatterySaverUsageAppList::_UpdateAppSetting((SystemSettings::DataModel::CBatterySaverUsageAppList *)v4) >= 0 )
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v4->Ptr + 21))(v4, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1803443A0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_18038CBB0);
LABEL_5:
    if ( v2 == 6 )
    {
      LOBYTE(a2) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 216) + 168LL))(a1 - 216, a2);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1803443A0);
    }
  }
}
