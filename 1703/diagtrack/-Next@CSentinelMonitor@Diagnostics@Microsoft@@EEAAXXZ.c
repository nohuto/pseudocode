/*
 * XREFs of ?Next@CSentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180005660
 * Callers:
 *     <none>
 * Callees:
 *     ?Next@CEventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800322B0 (-Next@CEventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSentinelMonitor::Next(Microsoft::Diagnostics::CSentinelMonitor *this)
{
  Microsoft::Diagnostics::CEventMonitor::Next(this);
  *((_DWORD *)this + 22) = *((_DWORD *)this + 21);
}
