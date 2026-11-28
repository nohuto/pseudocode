/*
 * XREFs of ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A5820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x18005B9F0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800B6954 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::SubscribeToServices(
        CProjectionManager *this,
        IServiceProvider *pServiceProvider)
{
  CCriticalFailureHandler *v4; // r9
  CCriticalFailureHandler *v5; // r9
  unsigned __int64 *p_celem; // r8
  IImmersiveMonitorNotification *v7; // rdx
  HRESULT (__fastcall *Register)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // rax
  HRESULT v9; // eax
  CCriticalFailureHandler *v10; // r9
  CCriticalFailureHandler *v11; // r9
  CCriticalFailureHandler *v12; // r9
  unsigned __int64 celemCapacity; // rcx
  unsigned int v14; // ebx
  unsigned __int64 *v16; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v17; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v18; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v19; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v20; // [rsp+28h] [rbp-8h]
  HRESULT hr; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorManagerNotifyService; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spApplicationNotificationService; // [rsp+78h] [rbp+48h] BYREF

  spMonitorManagerNotifyService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotifyService);
  hr = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (void **)&spMonitorManagerNotifyService);
  if ( CRVPrivate::_VerifyCriticalResult(
         &hr,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         0x103u,
         v4,
         0LL,
         v16) )
  {
    p_celem = &this->_projectingAppList._rgspProjectingApps._celem;
    v7 = (IImmersiveMonitorNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._projectingAppList._fRevertScreenMode >> 64));
    Register = spMonitorManagerNotifyService.ptr_->Register;
    if ( (char *)Register == (char *)CImmersiveMonitorManager::Register )
      v9 = CImmersiveMonitorManager::Register(
             (CImmersiveMonitorManager *)spMonitorManagerNotifyService.ptr_,
             v7,
             (unsigned int *)p_celem);
    else
      v9 = Register(spMonitorManagerNotifyService.ptr_, v7, (unsigned int *)p_celem);
    hr = v9;
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         &hr,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         0x109u,
         v5,
         0LL,
         v17) )
  {
    spApplicationNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
    hr = pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spApplicationNotificationService);
    if ( hr >= 0 )
      hr = spApplicationNotificationService.ptr_->Register(
             spApplicationNotificationService.ptr_,
             (IImmersiveApplicationNotification *)((unsigned __int64)&this->_rgPublish & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._projectingAppList._fRevertScreenMode >> 64)),
             (unsigned int *)((char *)&this->_projectingAppList._rgspProjectingApps._celem + 4));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         &hr,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         0x114u,
         v10,
         0LL,
         v18) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_projectingAppList._rgspProjectingApps._parrayT);
    hr = spMonitorManagerNotifyService.ptr_->QueryInterface(
           spMonitorManagerNotifyService.ptr_,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&this->_projectingAppList._rgspProjectingApps._parrayT);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         &hr,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         0x119u,
         v11,
         0LL,
         v19) )
  {
    celemCapacity = this->_projectingAppList._rgspProjectingApps._celemCapacity;
    if ( celemCapacity )
    {
      this->_projectingAppList._rgspProjectingApps._celemCapacity = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celemCapacity + 16LL))(celemCapacity);
    }
    hr = pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IAppViewManager,
           &GUID_0aae586b_12be_4521_9e84_624c4833ff79,
           (void **)&this->_projectingAppList._rgspProjectingApps._celemCapacity);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         &hr,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         0x11Eu,
         v12,
         0LL,
         v20) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_projectingAppList._lock);
    v14 = pServiceProvider->QueryService(
            pServiceProvider,
            (const _GUID *)&SID_ImmersiveApplicationArrayService,
            &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
            (void **)&this->_projectingAppList._lock);
  }
  else
  {
    v14 = hr;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotifyService);
  return v14;
}
