/*
 * XREFs of ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18003A0FC
 * Callers:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x18003BC90 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18003C268 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1801D16A8 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800365C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18003A204 (-IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsVisible@EdgeUiHint@@UEAA_NXZ @ 0x18005EF90 (-IsVisible@EdgeUiHint@@UEAA_NXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___ @ 0x1800ED350 (Windows--Internal--ComTaskPool--QueueTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BroadcastDVRComponent::IsGameDVREnabled(BroadcastDVRComponent *this)
{
  char fGameDVREnabled; // di
  IIsGameManager *ptr; // rcx
  bool (__fastcall *KGLIsLoaded)(EdgeUiHint *); // rax
  char v6; // al
  Windows::Internal::TaskOptions v8; // edx
  Windows::Internal::TaskApartment v9; // ecx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int (__fastcall *v11)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v12; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+48h] [rbp+10h] BYREF

  fGameDVREnabled = this->_fGameDVREnabled;
  v6 = 0;
  if ( this->_fGameDVRRegKeyEnabled && BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(this) )
  {
    ptr = this->_spIsGameManager.ptr_;
    if ( ptr )
    {
      KGLIsLoaded = (bool (__fastcall *)(EdgeUiHint *))ptr->KGLIsLoaded;
      if ( KGLIsLoaded == EdgeUiHint::IsVisible
         ? EdgeUiHint::IsVisible((EdgeUiHint *)ptr)
         : KGLIsLoaded((EdgeUiHint *)ptr) )
      {
        v6 = 1;
      }
    }
  }
  this->_fGameDVREnabled = v6;
  if ( fGameDVREnabled != v6 )
  {
    spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
    v12.ptr_ = (IAppLayoutItem *)this;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
    Windows::Internal::ComTaskPool::QueueTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___(
      v9,
      v8,
      this->_dwCallingContext,
      (BroadcastDVRComponent::IsGameDVREnabled::__l5::<lambda_2dbad27d1cbd48c28fba7ea818d34463> *)&v12);
    if ( v12.ptr_ )
    {
      Release = v12.ptr_->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *)v12.ptr_);
      else
        Release(v12.ptr_);
    }
    v11 = this->Release;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(this);
    else
      v11(this);
  }
  return this->_fGameDVREnabled;
}
