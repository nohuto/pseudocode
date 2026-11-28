/*
 * XREFs of ?GetEffectiveDpi@CNonLockingImmersiveMonitor@@UEAAJPEAI0@Z @ 0x18030FE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetEffectiveDpi(
        CNonLockingImmersiveMonitor *this,
        unsigned int *dpiX,
        unsigned int *dpiY)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, unsigned int *, unsigned int *))this->QueryInterface + 23))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           dpiX,
           dpiY);
}
