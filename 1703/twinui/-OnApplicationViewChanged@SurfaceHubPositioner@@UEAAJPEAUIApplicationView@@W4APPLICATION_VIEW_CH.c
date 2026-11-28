/*
 * XREFs of ?OnApplicationViewChanged@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007F980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetMonitorForLaunch@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIImmersiveMonitor@@@Z @ 0x180417E2C (-_GetMonitorForLaunch@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIImmersiveMonitor@.c)
 *     ?_IsViewManaged@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180418094 (-_IsViewManaged@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?_OnSizeConstraintsChanged@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1804181A0 (-_OnSizeConstraintsChanged@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18041876C (-_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SurfaceHubPositioner::OnApplicationViewChanged(
        SurfaceHubPositioner *this,
        IApplicationView *view,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *__formal)
{
  int v6; // r8d
  int v7; // r8d
  SurfaceHubPositioner *v8; // rsi
  HRESULT IsViewManaged; // edi
  unsigned int v10; // edx
  SurfaceHubPositioner *v11; // rsi
  unsigned int v12; // edx
  HRESULT MonitorForLaunch; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spCurrentAppMonitor; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> viewIsManaged; // [rsp+40h] [rbp+10h] BYREF

  v15 = -2LL;
  if ( !this->m_monitorChangesCookie.m_unregisterFunction._Space._Alias[16] )
    return 0LL;
  v6 = change - 7;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 7 )
      {
        v8 = (SurfaceHubPositioner *)((char *)this - 104);
        IsViewManaged = SurfaceHubPositioner::_IsViewManaged(
                          (SurfaceHubPositioner *)((char *)this - 104),
                          view,
                          (bool *)&viewIsManaged);
        if ( IsViewManaged < 0 )
        {
          v10 = 363;
LABEL_12:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v10,
            "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
            IsViewManaged);
          return (unsigned int)IsViewManaged;
        }
        if ( LOBYTE(viewIsManaged.ptr_) )
          SurfaceHubPositioner::_OnSizeConstraintsChanged(v8, view);
      }
      return 0LL;
    }
  }
  v11 = (SurfaceHubPositioner *)((char *)this - 104);
  IsViewManaged = SurfaceHubPositioner::_IsViewManaged(
                    (SurfaceHubPositioner *)((char *)this - 104),
                    view,
                    (bool *)&viewIsManaged);
  if ( IsViewManaged < 0 )
  {
    v10 = 342;
    goto LABEL_12;
  }
  if ( !LOBYTE(viewIsManaged.ptr_) )
    return 0LL;
  spCurrentAppMonitor.ptr_ = 0LL;
  viewIsManaged.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurrentAppMonitor);
  MonitorForLaunch = view->GetMonitor(view, (IImmersiveMonitor **)&spCurrentAppMonitor);
  IsViewManaged = MonitorForLaunch;
  if ( MonitorForLaunch >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&viewIsManaged);
    MonitorForLaunch = SurfaceHubPositioner::_GetMonitorForLaunch(v11, view, (IImmersiveMonitor **)&viewIsManaged);
    IsViewManaged = MonitorForLaunch;
    if ( MonitorForLaunch >= 0 )
    {
      if ( !SHIsSameObject_4(spCurrentAppMonitor.ptr_, viewIsManaged.ptr_) )
        SurfaceHubPositioner::_SetDefaultLayout(v11, view, 0);
      ((void (__fastcall *)(IApplicationView *, __int64))view->SetCloak)(view, 1LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&viewIsManaged);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurrentAppMonitor);
      return 0LL;
    }
    v12 = 348;
  }
  else
  {
    v12 = 347;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
    MonitorForLaunch);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&viewIsManaged);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurrentAppMonitor);
  return (unsigned int)IsViewManaged;
}
