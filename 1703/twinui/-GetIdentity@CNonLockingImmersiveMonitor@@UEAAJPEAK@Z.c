/*
 * XREFs of ?GetIdentity@CNonLockingImmersiveMonitor@@UEAAJPEAK@Z @ 0x18030FFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetIdentity(CNonLockingImmersiveMonitor *this, unsigned int *pIdentity)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, unsigned int *))this->QueryInterface + 15))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           pIdentity);
}
