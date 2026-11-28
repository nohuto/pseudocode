/*
 * XREFs of ?QueryServiceFromPoint@CImmersiveMonitorManager@@EEAAJPEBUtagPOINT@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074970
 * Callers:
 *     ?TabletModeChanged@VirtualDesktopTabletModeNotificationListener@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180009450 (-TabletModeChanged@VirtualDesktopTabletModeNotificationListener@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?SwitchToDesktop@CApplicationManager@@UEAAJPEBUtagPOINT@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000E3B0 (-SwitchToDesktop@CApplicationManager@@UEAAJPEBUtagPOINT@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z.c)
 * Callees:
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CImmersiveMonitorManager::QueryServiceFromPoint(
        CImmersiveMonitorManager *this,
        const struct tagPOINT *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  HMONITOR v8; // rcx
  int (*v9)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **); // rax

  *a5 = 0LL;
  v8 = MonitorFromPoint(*a2, 0);
  if ( !v8 )
    return -2147023728;
  v9 = *(int (**)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)this + 72LL);
  if ( v9 == CImmersiveMonitorManager::QueryService )
    return CImmersiveMonitorManager::QueryService(this, v8, a3, a4, a5);
  else
    return ((__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **))v9)(
             this,
             v8,
             a3,
             a4,
             a5);
}
