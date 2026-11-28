/*
 * XREFs of ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x180169A18
 * Callers:
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18016AA78 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<CHostedFlow>(CHostedFlow *p, Microsoft::WRL::WeakRef *pWeak)
{
  int v3; // ebx
  IWeakReference *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v5; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v7; // rcx
  void (*v8)(void); // rax
  IWeakReferenceSource *v9; // rcx
  Microsoft::WRL::ComPtr<IWeakReference> weakref; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWeakReferenceSource> refSource; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+58h] [rbp+38h] BYREF

  refSource.ptr_ = 0LL;
  v3 = p->QueryInterface(
         &p->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>,
         &GUID_00000038_0000_0000_c000_000000000046,
         (void **)&refSource);
  if ( v3 >= 0 )
  {
    weakref.ptr_ = 0LL;
    v3 = refSource.ptr_->GetWeakReference(refSource.ptr_, (IWeakReference **)&weakref);
    if ( v3 >= 0 )
    {
      ptr = weakref.ptr_;
      v13.ptr_ = (IAppLayoutItem *)weakref.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
      v5 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)pWeak->ptr_;
      pWeak->ptr_ = ptr;
      if ( v5 )
      {
        Release = (void (*)(void))v5->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v5);
        else
          Release();
      }
      v3 = 0;
    }
    v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)weakref.ptr_;
    if ( weakref.ptr_ )
    {
      weakref.ptr_ = 0LL;
      v8 = (void (*)(void))v7->Release;
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v7);
      else
        v8();
    }
  }
  v9 = refSource.ptr_;
  if ( refSource.ptr_ )
  {
    refSource.ptr_ = 0LL;
    v9->Release(v9);
  }
  return (unsigned int)v3;
}
