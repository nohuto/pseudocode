/*
 * XREFs of ?IsPrimary@CNonLockingImmersiveMonitor@@UEAAJPEAH@Z @ 0x180310560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::IsPrimary(CNonLockingImmersiveMonitor *this, int *pfPrimary)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, int *))this->QueryInterface + 18))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           pfPrimary);
}
