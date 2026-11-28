/*
 * XREFs of ?GetHandle@CNonLockingImmersiveMonitor@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802E2EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetHandle(CNonLockingImmersiveMonitor *this, HMONITOR__ **phMonitor)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, HMONITOR__ **))this->QueryInterface + 16))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           phMonitor);
}
