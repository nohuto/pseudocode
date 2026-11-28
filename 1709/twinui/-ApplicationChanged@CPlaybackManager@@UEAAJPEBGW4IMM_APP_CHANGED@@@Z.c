/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBGW4IMM_APP_CHANGED@@@Z @ 0x180389240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBGW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x18006FB08 (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBGW4__MIDL___MIDL_itf_playbackmanagerrpc_.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x18015D4F0 (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA-AW4__MIDL___MIDL_itf_playbackman.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJPEBGPEAH111@Z @ 0x18015D528 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJPEBGPEAH111@Z.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(
        CPlaybackManager *this,
        CPlaybackManager::ComputeAggregateApplicationState::__l2::<lambda_9c6f2890477b01f66b9588f8db8d48ec> *pszAppId,
        int eChange)
{
  HRESULT Instance; // ebx
  ITaskService *ptr; // rbx
  CPlaybackManager *v8; // rsi
  __MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001 v9; // eax
  int bIsVisible; // [rsp+30h] [rbp-10h] BYREF
  int bIsForeground; // [rsp+34h] [rbp-Ch] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+38h] [rbp-8h] BYREF
  int bIsRunning; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> bIsInteractive; // [rsp+88h] [rbp+48h] BYREF

  if ( (unsigned int)(eChange - 13) <= 1
    && (Instance = 0,
        LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::IImmersiveApplicationNotification::IUnknown::__vftable)) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((Microsoft::WRL::Wrappers::CriticalSection *)&this->gap60, &lock);
    if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable )
      goto LABEL_7;
    bIsInteractive.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&bIsInteractive);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&bIsInteractive.ptr_);
    if ( Instance >= 0 )
    {
      ptr = bIsInteractive.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
      Instance = ((__int64 (__fastcall *)(ITaskService *, SID *, GUID *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent> *))ptr->GetTypeInfoCount)(
                   ptr,
                   &SID_ImmersiveApplicationArrayService,
                   &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                   &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&bIsInteractive);
    if ( Instance >= 0 )
    {
LABEL_7:
      v8 = (CPlaybackManager *)((char *)this - 168);
      CPlaybackManager::ComputeAggregateApplicationState(
        v8,
        pszAppId,
        &bIsRunning,
        &bIsVisible,
        &bIsForeground,
        (int *)&bIsInteractive);
      if ( eChange == 6 && bIsRunning
        || eChange == 14 && LODWORD(bIsInteractive.ptr_)
        || eChange == 5 && LODWORD(bIsInteractive.ptr_) )
      {
        Instance = -2147467260;
      }
      if ( Instance >= 0 )
      {
        v9 = (unsigned int)CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(v8, eChange, bIsVisible);
        Instance = (unsigned int)CPlaybackManager::ReportAppInteractivityChange(v8, (const wchar_t *)pszAppId, v9).Pointer;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  }
  else
  {
    return 1;
  }
  return (unsigned int)Instance;
}
