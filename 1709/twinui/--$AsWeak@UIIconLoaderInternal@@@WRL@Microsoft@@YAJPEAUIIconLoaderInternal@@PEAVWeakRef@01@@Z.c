/*
 * XREFs of ??$AsWeak@UIIconLoaderInternal@@@WRL@Microsoft@@YAJPEAUIIconLoaderInternal@@PEAVWeakRef@01@@Z @ 0x1800E1048
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800C435C (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIconLoaderInternal@@@23@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x1800E12E0 (-GetWeakReference@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implem.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<IIconLoaderInternal>(IIconLoaderInternal *p, Microsoft::WRL::WeakRef *pWeak)
{
  IIconLoaderInternal_vtbl *v2; // rax
  int v4; // ebx
  HRESULT (__fastcall *GetWeakReference)(IWeakReferenceSource *, IWeakReference **); // rax
  int WeakReference; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *ptr; // rdx
  IWeakReference *v8; // rbx
  IWeakReference *v9; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *); // rax
  IWeakReferenceSource *v11; // rcx
  Microsoft::WRL::ComPtr<IWeakReference> weakref; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IWeakReferenceSource> refSource; // [rsp+40h] [rbp+20h] BYREF

  v2 = p->__vftable;
  refSource.ptr_ = 0LL;
  v4 = v2->QueryInterface(p, &GUID_00000038_0000_0000_c000_000000000046, (void **)&refSource.ptr_);
  if ( v4 >= 0 )
  {
    weakref.ptr_ = 0LL;
    GetWeakReference = refSource.ptr_->GetWeakReference;
    if ( (char *)GetWeakReference == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderInternal>>::GetWeakReference )
      WeakReference = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderInternal>>::GetWeakReference(
                        (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderInternal> > *)refSource.ptr_,
                        &weakref.ptr_);
    else
      WeakReference = GetWeakReference(refSource.ptr_, &weakref.ptr_);
    ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)weakref.ptr_;
    v4 = WeakReference;
    if ( WeakReference >= 0 )
    {
      v8 = weakref.ptr_;
      if ( weakref.ptr_ )
      {
        weakref.ptr_->AddRef(weakref.ptr_);
        ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)weakref.ptr_;
      }
      v9 = pWeak->ptr_;
      pWeak->ptr_ = v8;
      if ( v9 )
      {
        ((void (__fastcall *)(IWeakReference *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *))v9->Release)(
          v9,
          ptr);
        ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)weakref.ptr_;
      }
      v4 = 0;
    }
    if ( ptr )
    {
      weakref.ptr_ = 0LL;
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *))ptr->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(ptr);
      else
        Release(ptr);
    }
  }
  v11 = refSource.ptr_;
  if ( refSource.ptr_ )
  {
    refSource.ptr_ = 0LL;
    v11->Release(v11);
  }
  return (unsigned int)v4;
}
