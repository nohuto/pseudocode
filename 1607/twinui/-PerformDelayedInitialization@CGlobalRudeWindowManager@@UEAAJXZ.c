/*
 * XREFs of ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18010D200
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180074430 (-GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180074EA0 (-GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ForEachWindow@V_lambda_751341b423e19cb2620ad3677ac2d76b_@@@CGlobalRudeWindowManager@@AEAAHAEBV_lambda_751341b423e19cb2620ad3677ac2d76b_@@@Z @ 0x18010BDB0 (--$ForEachWindow@V_lambda_751341b423e19cb2620ad3677ac2d76b_@@@CGlobalRudeWindowManager@@AEAAHAEB.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18010D7FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ForEachConnectedMonitor@V_lambda_ddff1850849426442df23d9d45795861_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_ddff1850849426442df23d9d45795861_@@@Z @ 0x1804B192C (--$ForEachConnectedMonitor@V_lambda_ddff1850849426442df23d9d45795861_@@@CGlobalRudeWindowManager.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGlobalRudeWindowManager::PerformDelayedInitialization(IUnknown **this)
{
  HRESULT v2; // eax
  CImmersiveMonitorManager *v3; // rcx
  __int64 (__fastcall *v4)(CImmersiveMonitorManager *, unsigned int *); // rax
  unsigned int *v5; // rdx
  int ConnectedCount; // eax
  CImmersiveMonitorManager *v7; // rbx
  __int64 (__fastcall *v8)(CImmersiveMonitorManager *, struct IObjectArray **); // rax
  struct IObjectArray **v9; // rdx
  CImmersiveMonitorManager *v10; // rcx
  int MonitorArray; // eax
  wil::details::in1diag3 *v12; // rcx
  const char *v13; // r9
  const char *v14; // r9
  __int64 result; // rax
  void *ppvOut; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v17[2]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v18; // [rsp+38h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-30h]
  _QWORD v20[5]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v22; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v23; // [rsp+90h] [rbp+18h] BYREF
  struct IObjectArray *v24; // [rsp+98h] [rbp+20h] BYREF

  v17[1] = -2LL;
  try
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    v2 = IUnknown_QueryService(
           *(this - 1),
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF1,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v2);
    }
    else
    {
      v3 = (CImmersiveMonitorManager *)ppvOut;
      v4 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_QWORD *)ppvOut + 32LL);
      v5 = &v23;
      if ( v4 == CImmersiveMonitorManager::GetConnectedCount )
      {
        ConnectedCount = CImmersiveMonitorManager::GetConnectedCount((CImmersiveMonitorManager *)ppvOut, &v23);
        goto LABEL_5;
      }
    }
    ConnectedCount = v4(v3, v5);
LABEL_5:
    if ( ConnectedCount < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF4,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)ConnectedCount);
    }
    else
    {
      v24 = 0LL;
      v7 = (CImmersiveMonitorManager *)ppvOut;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v24);
      v8 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IObjectArray **))(*(_QWORD *)v7 + 112LL);
      v9 = &v24;
      v10 = v7;
      if ( v8 == CImmersiveMonitorManager::GetMonitorArray )
      {
        MonitorArray = CImmersiveMonitorManager::GetMonitorArray(v7, &v24);
        goto LABEL_8;
      }
    }
    MonitorArray = v8(v10, v9);
LABEL_8:
    if ( MonitorArray < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF7,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)MonitorArray);
    }
    else
    {
      v18 = 0LL;
      v19 = 0LL;
      v17[0] = &v18;
      CGlobalRudeWindowManager::ForEachConnectedMonitor<_lambda_ddff1850849426442df23d9d45795861_>(retaddr, v24, v17);
      v22 = 0;
      v20[0] = this - 2;
      v20[1] = &v18;
      v20[2] = &v22;
      CGlobalRudeWindowManager::ForEachWindow<_lambda_751341b423e19cb2620ad3677ac2d76b_>(
        (__int64)(this - 2),
        (LPARAM)v20);
      v12 = retaddr;
      v13 = (const char *)(unsigned int)v22;
      if ( v22 >= 0 )
      {
        CGlobalRudeWindowManager::RecalculateRudeWindowState(
          (HRESULT (__fastcall ****)(CEnumerableObjectCollection *, const struct _GUID *, void **))this - 2,
          0,
          0LL);
        std::vector<HWND__ *>::_Tidy(&v18);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v24);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v12,
      (void *)0x11D,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v13);
    JUMPOUT(0x180241AEDLL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x123,
                           (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v14);
  }
  return result;
}
