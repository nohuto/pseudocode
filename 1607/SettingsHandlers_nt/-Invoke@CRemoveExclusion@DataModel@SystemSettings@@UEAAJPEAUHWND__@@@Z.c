/*
 * XREFs of ?Invoke@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1802346E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800A13B8 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemoveExclusion::Invoke(
        SystemSettings::DataModel::CRemoveExclusion *this,
        HWND a2)
{
  if ( !*((_QWORD *)this + 30) )
  {
    *((_QWORD *)this + 30) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CRemoveExclusion *)((char *)this + 280),
      a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CRemoveExclusion *, SystemSettings::DataModel::CRemoveExclusion *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  return 0LL;
}
