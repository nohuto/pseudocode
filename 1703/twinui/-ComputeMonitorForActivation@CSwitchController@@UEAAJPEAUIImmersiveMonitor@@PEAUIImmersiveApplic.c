/*
 * XREFs of ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x18008A450
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180088DE0 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x18008D330 (-FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAP.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  int v13; // esi
  HRESULT (__fastcall *FindPendingLaunchByTargetApp)(IPendingAppLaunches *, IImmersiveApplication *, PENDING_APP_LAUNCH **); // rax
  int PendingLaunchByTargetApp; // eax
  PENDING_APP_LAUNCH *obj; // r14
  IPendingAppLaunches *v17; // rcx
  IImmersiveMonitor *v18; // rcx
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
    goto LABEL_11;
  parray = this->_rgPublish._parray;
  spPAL.ptr_ = 0LL;
  v13 = (**(__int64 (__fastcall ***)(CImmersiveShellComponent::ISC_SERVICE *, GUID *, Microsoft::WRL::ComPtr<IPendingAppLaunches> *))&parray->guidService.Data1)(
          parray,
          &GUID_e19bcd27_0e75_401e_9cef_f327d6d1332f,
          &spPAL);
  if ( v13 >= 0 )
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
    v13 = PendingLaunchByTargetApp;
    if ( PendingLaunchByTargetApp >= 0 )
    {
      spSourceMonitor.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
      v13 = pIAM->GetApplicationMonitorSafe(
              pIAM,
              spPendingLaunch._obj->source.spApp.ptr_,
              (IImmersiveMonitor **)&spSourceMonitor);
      if ( v13 >= 0 )
      {
        v13 = -2147467259;
        spSourceMonitor.ptr_->IsConnected(spSourceMonitor.ptr_, &fConnected);
        if ( fConnected )
        {
          Microsoft::WRL::ComPtr<IAppLayout>::operator=(
            (Microsoft::WRL::ComPtr<IAppLayout> *)&spActivatedMonitor,
            (const Microsoft::WRL::ComPtr<IAppLayout> *)&spSourceMonitor);
          ptr = spActivatedMonitor.ptr_;
          v13 = 0;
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
  v17 = spPAL.ptr_;
  if ( spPAL.ptr_ )
  {
    spPAL.ptr_ = 0LL;
    v17->Release(v17);
  }
  if ( v13 < 0 )
  {
LABEL_11:
    if ( ptr != pDefaultMonitor )
    {
      if ( pDefaultMonitor )
        pDefaultMonitor->AddRef(pDefaultMonitor);
      v18 = ptr;
      ptr = pDefaultMonitor;
      if ( v18 )
        v18->Release(v18);
    }
  }
  if ( ptr )
    ptr->AddRef(ptr);
  *v6 = ptr;
  if ( ptr )
    ptr->Release(ptr);
  return 0LL;
}
