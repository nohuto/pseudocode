/*
 * XREFs of ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x18006E940
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180070160 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800E2B6C (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CNonLockingImmersiveMonitor::GetDisplayRect(CNonLockingImmersiveMonitor *this, struct tagRECT *a2)
{
  CImmersiveMonitor *v2; // rcx
  int (*v3)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax

  v2 = (CImmersiveMonitor *)*((_QWORD *)this + 1);
  v3 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)v2 + 152LL);
  if ( v3 == CImmersiveMonitor::GetDisplayRectNoLock )
    return CImmersiveMonitor::GetDisplayRectNoLock(v2, a2);
  else
    return ((__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))v3)(v2, a2);
}
