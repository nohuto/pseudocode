/*
 * XREFs of ??$AsWeak@VModalExperienceDialog@@@WRL@Microsoft@@YAJPEAVModalExperienceDialog@@PEAVWeakRef@01@@Z @ 0x1802D2C6C
 * Callers:
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802DA66C (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802D2BA0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$ChainLink@VObj.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<ModalExperienceDialog>(
        ModalExperienceDialog *p,
        Microsoft::WRL::WeakRef *pWeak)
{
  int v3; // eax
  IWeakReferenceSource *ptr; // rdi
  int v5; // ebx
  IWeakReference *v6; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v7; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v9; // rcx
  void (*v10)(void); // rax
  Microsoft::WRL::ComPtr<IWeakReference> weakref; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IWeakReferenceSource> refSource; // [rsp+58h] [rbp+20h] BYREF

  refSource.ptr_ = 0LL;
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,Microsoft::WRL::FtmBase>>(
         p,
         &GUID_00000038_0000_0000_c000_000000000046,
         (void **)&refSource.ptr_);
  ptr = refSource.ptr_;
  v5 = v3;
  if ( v3 >= 0 )
  {
    weakref.ptr_ = 0LL;
    v5 = refSource.ptr_->GetWeakReference(refSource.ptr_, (IWeakReference **)&weakref);
    if ( v5 >= 0 )
    {
      v6 = weakref.ptr_;
      refSource.ptr_ = (IWeakReferenceSource *)weakref.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&refSource);
      v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)pWeak->ptr_;
      pWeak->ptr_ = v6;
      if ( v7 )
      {
        Release = (void (*)(void))v7->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v7);
        else
          Release();
      }
      v5 = 0;
    }
    v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)weakref.ptr_;
    if ( weakref.ptr_ )
    {
      weakref.ptr_ = 0LL;
      v10 = (void (*)(void))v9->Release;
      if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v9);
      else
        v10();
    }
  }
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v5;
}
