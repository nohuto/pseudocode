/*
 * XREFs of ?Invoke@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800B2810
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800B3828 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::Invoke(unsigned __int64 this, HWND a2)
{
  if ( !*(_QWORD *)(this + 808) )
  {
    *(_QWORD *)(this + 808) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CAdminFlowResizeHelper *)(this + 816),
      a2);
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
      this,
      this & ((unsigned __int128)-(__int128)(this - 64) >> 64));
  }
  return 0LL;
}
