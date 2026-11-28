/*
 * XREFs of ?GetOrientation@CNonLockingImmersiveMonitor@@UEAAJPEAK@Z @ 0x1802E3150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetOrientation(
        CNonLockingImmersiveMonitor *this,
        unsigned int *pdwOrientation)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, unsigned int *))this->QueryInterface + 20))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           pdwOrientation);
}
