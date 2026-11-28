/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180005620
 * Callers:
 *     <none>
 * Callees:
 *     ?Save@CSentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x180005840 (-Save@CSentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ??1CEventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800323E8 (--1CEventMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CSentinelMonitor>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::CEventMonitor *v1; // rbx

  v1 = (Microsoft::Diagnostics::CEventMonitor *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::CSentinelMonitor::`vftable';
  Microsoft::Diagnostics::CSentinelMonitor::Save((Microsoft::Diagnostics::CSentinelMonitor *)(a1 + 16));
  Microsoft::Diagnostics::CEventMonitor::~CEventMonitor(v1);
}
