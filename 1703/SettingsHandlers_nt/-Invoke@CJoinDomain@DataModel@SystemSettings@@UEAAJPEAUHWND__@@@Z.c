/*
 * XREFs of ?Invoke@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4470
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800B3828 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJoinDomain::Invoke(
        SystemSettings::DataModel::CJoinDomain *this,
        HWND a2)
{
  if ( !*((_QWORD *)this + 33) )
  {
    *((_QWORD *)this + 33) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CJoinDomain *)((char *)this + 240),
      a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CJoinDomain *, SystemSettings::DataModel::CJoinDomain *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  return 0LL;
}
