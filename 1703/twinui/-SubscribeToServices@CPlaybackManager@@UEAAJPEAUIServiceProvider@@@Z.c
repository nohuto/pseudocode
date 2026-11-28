/*
 * XREFs of ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180080390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180080074 (-RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z @ 0x180080114 (-GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z.c)
 *     ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18008023C (-RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800802D8 (-RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Start@CAudioSrvMonitor@@QEAAJXZ @ 0x1800CCA6C (-Start@CAudioSrvMonitor@@QEAAJXZ.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1803BEC40 (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1803BECC4 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x1803BED48 (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlaybackManager::SubscribeToServices(CPlaybackManager *this, IDCompositionDevice *pServiceProvider)
{
  int v4; // ebx
  CAudioSrvMonitor *v5; // rax
  CPlaybackManager *v6; // rcx

  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> >,1,0>,
    pServiceProvider);
  v4 = CPlaybackManager::RegisterApplicationNotification(
         (CPlaybackManager *)((char *)this - 32),
         (IServiceProvider *)pServiceProvider);
  if ( v4 < 0
    || (v4 = CPlaybackManager::RegisterAppCrusherNotification(
               (CPlaybackManager *)((char *)this - 32),
               (IServiceProvider *)pServiceProvider),
        v4 < 0)
    || (v4 = CPlaybackManager::RegisterSessionIdleNotification(
               (CPlaybackManager *)((char *)this - 32),
               (IServiceProvider *)pServiceProvider),
        v4 < 0)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>,1,0>),
        v4 = ((__int64 (__fastcall *)(IDCompositionDevice *, SID *, GUID *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>,1,0> *))pServiceProvider->Commit)(
               pServiceProvider,
               &SID_ImmersiveApplicationArrayService,
               &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>,1,0>),
        v4 < 0) )
  {
    if ( LODWORD(this->_spServiceProvider.ptr_) )
      CPlaybackManager::UnregisterApplicationNotification(
        (CPlaybackManager *)((char *)this - 32),
        (IServiceProvider *)pServiceProvider);
    if ( HIDWORD(this->_spServiceProvider.ptr_) )
      CPlaybackManager::UnregisterAppCrusherNotification(
        (CPlaybackManager *)((char *)this - 32),
        (IServiceProvider *)pServiceProvider);
    if ( LODWORD(this->_spAppArrayService.ptr_) )
      CPlaybackManager::UnregisterSessionIdleNotification((CPlaybackManager *)((char *)this - 32));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>,1,0>);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap90);
  }
  else
  {
    v5 = (CAudioSrvMonitor *)operator new(0x20uLL);
    if ( v5 )
    {
      v5->__vftable = (CAudioSrvMonitor_vtbl *)CAudioSrvMonitor::`vftable';
      v5->m_scnAudioSrvSubscription = 0LL;
      v5->m_pClient = (IServiceMonitorClient *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > >,1,0> & -(__int64)(this != (CPlaybackManager *)32));
      v5->m_bFirstNotification = 1;
      v5->m_dwCurrentState = 1;
    }
    *(_QWORD *)&this->_cs.cs_.LockCount = v5;
    if ( v5 )
    {
      CAudioSrvMonitor::Start(v5);
      LOBYTE(v6) = *(_DWORD *)(*(_QWORD *)&this->_cs.cs_.LockCount + 20LL) == 4;
      LOBYTE(this->_cs.cs_.OwningThread) = (_BYTE)v6;
      if ( (_BYTE)v6 )
        CPlaybackManager::GetPBMBindingHandle(v6, (void **)&this->_spSessionDetector.ptr_);
    }
  }
  return (unsigned int)v4;
}
