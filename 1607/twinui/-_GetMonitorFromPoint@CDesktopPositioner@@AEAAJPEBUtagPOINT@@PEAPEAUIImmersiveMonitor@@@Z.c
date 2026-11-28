/*
 * XREFs of ?_GetMonitorFromPoint@CDesktopPositioner@@AEAAJPEBUtagPOINT@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800EBED8
 * Callers:
 *     ?_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800EBA54 (-_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z @ 0x180500E90 (-DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x180074D30 (-GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopPositioner::_GetMonitorFromPoint(
        CDesktopPositioner *this,
        const struct tagPOINT *a2,
        struct IImmersiveMonitor **a3)
{
  HMONITOR v5; // rax
  CImmersiveMonitorManager *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v5 = MonitorFromPoint(*a2, 1u);
  v6 = (CImmersiveMonitorManager *)*((_QWORD *)this + 18);
  if ( *(__int64 (__fastcall **)(CImmersiveMonitorManager *, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v6 + 48LL) == CImmersiveMonitorManager::GetFromHandle )
    v7 = CImmersiveMonitorManager::GetFromHandle(v6, v5, a3);
  else
    v7 = (*(__int64 (__fastcall **)(CImmersiveMonitorManager *, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v6 + 48LL))(
           v6,
           v5,
           a3);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x291,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v7,
    v10);
  return v8;
}
