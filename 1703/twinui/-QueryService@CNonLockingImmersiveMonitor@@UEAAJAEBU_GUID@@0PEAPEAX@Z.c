/*
 * XREFs of ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800853C0
 * Callers:
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180051430 (-SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z @ 0x180066EB0 (-SubscribeToServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@PerMonitorShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006D130 (-SubscribeToServices@PerMonitorShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800744D0 (-SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800747D4 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007B1E0 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@TabletModeViewManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007BA70 (-SubscribeToServices@TabletModeViewManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180083C10 (-SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800866C0 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

HRESULT __fastcall CNonLockingImmersiveMonitor::QueryService(
        CNonLockingImmersiveMonitor *this,
        _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  bool v7; // zf
  _GUID *v8; // rax
  IImmersiveMonitorInternal *ptr; // rcx
  _GUID guidServiceToQuery; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v5 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( !v5 )
    return QISearch(this, `CNonLockingImmersiveMonitor::QueryInterface'::`2'::qit, riid, ppvObj);
  v6 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ImmersiveMonitor_TrueHostMonitorDuringStartup.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ImmersiveMonitor_TrueHostMonitorDuringStartup.Revision )
    v6 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ImmersiveMonitor_TrueHostMonitorDuringStartup.SubAuthority;
  v7 = v6 == 0;
  v8 = &GUID_880b26f8_9197_43d0_8045_8702d0d72000;
  ptr = this->_spMonitor.ptr_;
  if ( !v7 )
    v8 = guidService;
  guidServiceToQuery = *v8;
  return IUnknown_QueryService(ptr, &guidServiceToQuery, riid, ppvObj);
}
