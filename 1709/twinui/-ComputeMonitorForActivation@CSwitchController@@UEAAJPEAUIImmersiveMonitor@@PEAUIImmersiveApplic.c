/*
 * XREFs of ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x180024780
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800231A0 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x180024F30 (-FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAP.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C57FC (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CSwitchController::ComputeMonitorForActivation(
        CSwitchController *this,
        IImmersiveMonitor *pDefaultMonitor,
        IImmersiveApplicationManagerSafeForSyncCallouts *pIAM,
        IImmersiveApplication *pApp,
        MODE_CHANGE_REASON reason,
        IImmersiveMonitor **ppActivatedMonitor)
{
  IImmersiveMonitor **v6; // r12
  IImmersiveMonitor *ptr; // rbx
  int v12; // esi
  HRESULT (__fastcall *FindPendingLaunchByTargetApp)(IPendingAppLaunches *, IImmersiveApplication *, PENDING_APP_LAUNCH **); // rax
  int PendingLaunchByTargetApp; // eax
  PENDING_APP_LAUNCH *obj; // r14
  IImmersiveMonitor *v16; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spSourceMonitor; // [rsp+20h] [rbp-20h] BYREF
  CAutoMemPtr<PENDING_APP_LAUNCH> spPendingLaunch; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IPendingAppLaunches> spPAL; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spActivatedMonitor; // [rsp+38h] [rbp-8h] BYREF
  int fConnected; // [rsp+80h] [rbp+40h] BYREF

  v6 = ppActivatedMonitor;
  ptr = 0LL;
  spActivatedMonitor.ptr_ = 0LL;
  *ppActivatedMonitor = 0LL;
  pIAM->IsApplicationVisibleSafe(pIAM, pApp, (int *)&ppActivatedMonitor);
  if ( (_DWORD)ppActivatedMonitor )
    goto LABEL_9;
  spPAL.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPAL);
  v12 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *, GUID *, Microsoft::WRL::ComPtr<IPendingAppLaunches> *))this->QueryInterface)(
          this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISwitchController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISwitchController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISwitchController>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable,
          &GUID_e19bcd27_0e75_401e_9cef_f327d6d1332f,
          &spPAL);
  if ( v12 >= 0 )
  {
    spPendingLaunch._obj = 0LL;
    FindPendingLaunchByTargetApp = spPAL.ptr_->FindPendingLaunchByTargetApp;
    if ( (char *)FindPendingLaunchByTargetApp == (char *)CActivationLayoutPreferences::FindPendingLaunchByTargetApp )
      PendingLaunchByTargetApp = CActivationLayoutPreferences::FindPendingLaunchByTargetApp(
                                   (CActivationLayoutPreferences *)spPAL.ptr_,
                                   pApp,
                                   &spPendingLaunch._obj);
    else
      PendingLaunchByTargetApp = FindPendingLaunchByTargetApp(spPAL.ptr_, pApp, &spPendingLaunch._obj);
    v12 = PendingLaunchByTargetApp;
    if ( PendingLaunchByTargetApp >= 0 )
    {
      spSourceMonitor.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
      v12 = pIAM->GetApplicationMonitorSafe(
              pIAM,
              spPendingLaunch._obj->source.spApp.ptr_,
              (IImmersiveMonitor **)&spSourceMonitor);
      if ( v12 >= 0 )
      {
        v12 = -2147467259;
        spSourceMonitor.ptr_->IsConnected(spSourceMonitor.ptr_, &fConnected);
        if ( fConnected )
        {
          Microsoft::WRL::ComPtr<IAppLayout>::operator=(
            (Microsoft::WRL::ComPtr<IAppLayout> *)&spActivatedMonitor,
            (const Microsoft::WRL::ComPtr<IAppLayout> *)&spSourceMonitor);
          ptr = spActivatedMonitor.ptr_;
          v12 = 0;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
    }
    obj = spPendingLaunch._obj;
    spPendingLaunch._obj = 0LL;
    if ( obj )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&obj->target.spApp);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&obj->target.spszAppId);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&obj->source.spApp);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&obj->source.spszAppId);
      operator delete(obj);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPAL);
  if ( v12 < 0 )
  {
LABEL_9:
    if ( ptr != pDefaultMonitor )
    {
      if ( pDefaultMonitor )
        pDefaultMonitor->AddRef(pDefaultMonitor);
      v16 = ptr;
      ptr = pDefaultMonitor;
      if ( v16 )
        v16->Release(v16);
    }
  }
  if ( ptr )
    ptr->AddRef(ptr);
  *v6 = ptr;
  if ( ptr )
    ptr->Release(ptr);
  return 0LL;
}
