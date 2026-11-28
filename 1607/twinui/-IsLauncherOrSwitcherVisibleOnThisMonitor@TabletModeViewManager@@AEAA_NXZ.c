/*
 * XREFs of ?IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ @ 0x180529098
 * Callers:
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x180529C54 (-StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@.c)
 * Callees:
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x1800430BC (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A20FC (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall TabletModeViewManager::IsLauncherOrSwitcherVisibleOnThisMonitor(
        TabletModeViewManager *this,
        __int64 a2,
        __int64 a3,
        bool *a4)
{
  char v4; // bl
  void **v5; // rsi
  bool v6; // zf
  HRESULT Service; // eax
  int IsLauncherVisibleOnMonitor; // eax
  _QWORD *v10; // rsi
  HRESULT v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v15; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v5 = (void **)((char *)this + 144);
  v6 = *((_QWORD *)this + 18) == 0LL;
  LOBYTE(v15) = 0;
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
    Service = IUnknown_QueryService(
                *((IUnknown **)this + 1),
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                v5);
    if ( Service < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D0,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)Service);
  }
  if ( !*v5 )
    goto LABEL_8;
  IsLauncherVisibleOnMonitor = ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
                                 *((IUnknown **)this + 1),
                                 (struct IUnknown *)*v5,
                                 (struct IImmersiveLauncher *)&v15,
                                 a4);
  if ( IsLauncherVisibleOnMonitor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D5,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      (const char *)(unsigned int)IsLauncherVisibleOnMonitor);
  v4 = v15;
  if ( !(_BYTE)v15 )
  {
LABEL_8:
    v10 = (_QWORD *)((char *)this + 152);
    if ( !*((_QWORD *)this + 19) )
    {
      Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease((__int64 *)this + 19);
      v11 = IUnknown_QueryService(
              *((IUnknown **)this + 1),
              (const GUID *const)&SID_MultitaskingViewVisibilityService,
              &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
              (void **)this + 19);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2DC,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          (const char *)(unsigned int)v11);
    }
    if ( *v10 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v10 + 24LL))(*v10, 11LL, &v15);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E3,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          (const char *)(unsigned int)v12);
      return v15 != 0;
    }
  }
  return v4;
}
