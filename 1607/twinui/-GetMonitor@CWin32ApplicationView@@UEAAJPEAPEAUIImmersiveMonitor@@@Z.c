/*
 * XREFs of ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009DBC0
 * Callers:
 *     ?GetMonitor@SwitchItem@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x180013A80 (-GetMonitor@SwitchItem@@UEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ??$DoWorkForEachMonitor@V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@Z @ 0x18003364C (--$DoWorkForEachMonitor@V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@ShellPositionerManager@@AEA.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180033F00 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180090BC0 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800EAF68 (-_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x180101DE0 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1801454C8 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A00 (-QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?GetMonitorManager@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@XZ @ 0x1800CC878 (-GetMonitorManager@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIImmersiveMonitorManager@@.c)
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ @ 0x1800EAA70 (-GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWin32ApplicationView::GetMonitor(CWin32ApplicationView *this, struct IImmersiveMonitor **a2)
{
  CImmersiveMonitorManager *v4; // rbx
  CClassicWindowExternal *v5; // rcx
  __int64 (*v6)(void); // rax
  HWND Window; // rax
  HWND v8; // rdx
  int (__fastcall *v9)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **); // rax
  int ServiceFromWindow; // eax
  unsigned int v11; // ebx
  CImmersiveMonitorManager *v12; // rcx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CImmersiveMonitorManager *v17; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  ApplicationViewManagement::CGlobals::GetMonitorManager(&v17);
  v4 = v17;
  if ( v17 )
  {
    v5 = (CClassicWindowExternal *)*((_QWORD *)this + 21);
    v6 = *(__int64 (**)(void))(*(_QWORD *)v5 + 24LL);
    if ( (char *)v6 == (char *)CClassicWindowExternal::GetWindow )
      Window = CClassicWindowExternal::GetWindow(v5);
    else
      Window = (HWND)v6();
    v8 = Window;
    v9 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v4 + 88LL);
    if ( v9 == CImmersiveMonitorManager::QueryServiceFromWindow )
      ServiceFromWindow = CImmersiveMonitorManager::QueryServiceFromWindow(
                            v4,
                            v8,
                            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                            (void **)a2);
    else
      ServiceFromWindow = v9(
                            v4,
                            v8,
                            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                            (void **)a2);
    v11 = ServiceFromWindow;
    if ( ServiceFromWindow >= 0 )
    {
      v11 = 0;
      goto LABEL_8;
    }
    v14 = 204LL;
  }
  else
  {
    v11 = -2147023728;
    v14 = 203LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
    (const char *)v11,
    v15);
LABEL_8:
  v12 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(CImmersiveMonitorManager *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v11;
}
