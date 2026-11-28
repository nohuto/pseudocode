/*
 * XREFs of ??$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YAJPEAVComponentUIHostedActivationManager@@PEAVWeakRef@01@@Z @ 0x180354E1C
 * Callers:
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18035646C (-CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@UIWeakReferenceSource@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180354F54 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$Impleme.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<ComponentUIHostedActivationManager>(
        ComponentUIHostedActivationManager *p,
        Microsoft::WRL::WeakRef *pWeak)
{
  const _GUID *v4; // rcx
  const _GUID *v5; // rcx
  bool *v6; // r9
  int CanCastTo; // eax
  int v8; // ebx
  IWeakReference *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v10; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v12; // rcx
  void (*v13)(void); // rax
  Microsoft::WRL::ComPtr<IWeakReference> weakref; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IWeakReferenceSource> refSource; // [rsp+58h] [rbp+20h] BYREF

  refSource.ptr_ = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000038_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    p->AddRef(p);
    v8 = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,IWeakReferenceSource,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::CanCastToHelper<1>(
                  p,
                  v5,
                  (void **)&refSource.ptr_,
                  v6);
    p = (ComponentUIHostedActivationManager *)refSource.ptr_;
    v8 = CanCastTo;
    if ( CanCastTo >= 0 )
      refSource.ptr_->AddRef(refSource.ptr_);
  }
  if ( v8 >= 0 )
  {
    weakref.ptr_ = 0LL;
    v8 = ((__int64 (__fastcall *)(ComponentUIHostedActivationManager *, Microsoft::WRL::ComPtr<IWeakReference> *))p->GetIids)(
           p,
           &weakref);
    if ( v8 >= 0 )
    {
      ptr = weakref.ptr_;
      refSource.ptr_ = (IWeakReferenceSource *)weakref.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&refSource);
      v10 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)pWeak->ptr_;
      pWeak->ptr_ = ptr;
      if ( v10 )
      {
        Release = (void (*)(void))v10->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v10);
        else
          Release();
      }
      v8 = 0;
    }
    v12 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)weakref.ptr_;
    if ( weakref.ptr_ )
    {
      weakref.ptr_ = 0LL;
      v13 = (void (*)(void))v12->Release;
      if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v12);
      else
        v13();
    }
  }
  if ( p )
    p->Release(p);
  return (unsigned int)v8;
}
