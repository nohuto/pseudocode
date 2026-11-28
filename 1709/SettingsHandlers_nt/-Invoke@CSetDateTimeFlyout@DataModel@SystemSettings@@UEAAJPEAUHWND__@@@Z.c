/*
 * XREFs of ?Invoke@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800D0DE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x18009F738 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::Invoke(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        HWND a2)
{
  if ( !*((_QWORD *)this + 33) )
  {
    *((_QWORD *)this + 33) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CSetDateTimeFlyout *)((char *)this + 272),
      a2);
    *((_BYTE *)this + 257) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
    (*(void (__fastcall **)(SystemSettings::DataModel::CSetDateTimeFlyout *, SystemSettings::DataModel::CSetDateTimeFlyout *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  return 0LL;
}
