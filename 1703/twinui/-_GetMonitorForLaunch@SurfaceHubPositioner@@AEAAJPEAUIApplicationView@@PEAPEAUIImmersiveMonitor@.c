/*
 * XREFs of ?_GetMonitorForLaunch@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIImmersiveMonitor@@@Z @ 0x180417E2C
 * Callers:
 *     ?OnApplicationViewChanged@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007F980 (-OnApplicationViewChanged@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18041876C (-_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z @ 0x1801A4908 (-GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplic.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SurfaceHubPositioner::_GetMonitorForLaunch(
        SurfaceHubPositioner *this,
        IApplicationView *view,
        IImmersiveMonitor **launchMonitor)
{
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  HRESULT ApplicationFromView; // eax
  IImmersiveApplication *v11; // rbx
  HRESULT v12; // eax
  IImmersiveMonitorManager *v13; // rbx
  HRESULT v14; // eax
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int cMonitors; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spSecondaryMonitor; // [rsp+A8h] [rbp+48h] BYREF

  v17 = -2LL;
  *launchMonitor = 0LL;
  spMonitor.ptr_ = 0LL;
  ptr = this->m_monitorManager.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  v7 = ptr->QueryService(
         ptr,
         0LL,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         (void **)&spMonitor.ptr_);
  v8 = v7;
  if ( v7 >= 0 )
  {
    cMonitors = 1;
    v7 = this->m_monitorManager.ptr_->GetConnectedCount(this->m_monitorManager.ptr_, &cMonitors);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 434;
      goto LABEL_5;
    }
    if ( cMonitors > 1 )
    {
      spApp.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(view, &spApp.ptr_);
      v8 = ApplicationFromView;
      if ( ApplicationFromView < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1B6u,
          "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
          ApplicationFromView);
LABEL_17:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        goto LABEL_20;
      }
      memset(&spszAppId, 0, sizeof(spszAppId));
      v11 = spApp.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      spszAppId._cchStringData = -1LL;
      spszAppId._cchStringDataCapacity = -1LL;
      v12 = v11->GetApplicationId(v11, &spszAppId._pszStringData);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1B9u,
          "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
          v12);
LABEL_16:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
        goto LABEL_17;
      }
      if ( CompareStringOrdinal(
             spszAppId._pszStringData,
             -1,
             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
             -1,
             1) != 2 )
      {
        spSecondaryMonitor.ptr_ = 0LL;
        v13 = this->m_monitorManager.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSecondaryMonitor);
        v14 = v13->GetNextImmersiveMonitor(v13, IMMD_NEXT, spMonitor.ptr_, &spSecondaryMonitor.ptr_);
        v8 = v14;
        if ( v14 >= 0 )
        {
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spSecondaryMonitor);
          *launchMonitor = spSecondaryMonitor.ptr_;
          v8 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1BEu,
            "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
            v14);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSecondaryMonitor);
        goto LABEL_16;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    }
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMonitor);
    *launchMonitor = spMonitor.ptr_;
    v8 = 0;
    goto LABEL_20;
  }
  v9 = 432;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
    v7);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return v8;
}
