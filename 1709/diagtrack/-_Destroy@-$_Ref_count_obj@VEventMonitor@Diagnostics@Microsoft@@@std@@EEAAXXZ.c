/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18016FB40
 * Callers:
 *     <none>
 * Callees:
 *     ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180174860 (--1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::EventMonitor>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::EventMonitor::~EventMonitor((Microsoft::Diagnostics::EventMonitor *)(a1 + 16));
}
