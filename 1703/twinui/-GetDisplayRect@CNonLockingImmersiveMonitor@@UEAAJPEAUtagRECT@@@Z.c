/*
 * XREFs of ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x180085390
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800747D4 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800866C0 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetDisplayRect(
        CNonLockingImmersiveMonitor *this,
        tagRECT *prcDisplayRect)
{
  IImmersiveMonitor_vtbl *v2; // rcx
  __int64 (__fastcall *v3)(CImmersiveMonitor *, tagRECT *); // rax

  v2 = this->IImmersiveMonitor::IUnknown::__vftable;
  v3 = (__int64 (__fastcall *)(CImmersiveMonitor *, tagRECT *))*((_QWORD *)v2->QueryInterface + 19);
  if ( v3 == CImmersiveMonitor::GetDisplayRectNoLock )
    return CImmersiveMonitor::GetDisplayRectNoLock((CImmersiveMonitor *)v2, prcDisplayRect);
  else
    return v3((CImmersiveMonitor *)v2, prcDisplayRect);
}
