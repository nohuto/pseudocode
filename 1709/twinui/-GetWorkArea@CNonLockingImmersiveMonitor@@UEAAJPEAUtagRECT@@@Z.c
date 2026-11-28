/*
 * XREFs of ?GetWorkArea@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x1802E3240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetWorkArea(CNonLockingImmersiveMonitor *this, tagRECT *prcWorkArea)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, tagRECT *))this->QueryInterface + 21))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           prcWorkArea);
}
