/*
 * XREFs of ?Repaint@CGlyphButtonElement@@UEAAXXZ @ 0x1800DEEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DE8B0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E43E0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlyphButtonElement::Repaint(CGlyphButtonElement *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>,1,0> *v1; // rbx
  WeakReference::CWeakReference<CSwitchItemElement> *v2; // rdi
  __int64 (__fastcall *Get)(WeakReference::CWeakReference<CSwitchItemElement> *, const _GUID *, void **); // rax
  int v4; // eax
  bool (__fastcall *v5)(CSwitchItemElement *); // rdx
  bool (__fastcall *GetTypeInfo)(CSwitchItemElement *); // rax
  char v7; // al
  CDCompAbstractThumbnail *v8; // rcx
  HRESULT (__fastcall *RemoveVisual)(IDCompThumbnailParent *, IDCompThumbnailChild *); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v10; // rcx
  Microsoft::WRL::ComPtr<ITaskService> v11; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>,1,0> *v12; // [rsp+48h] [rbp+10h] BYREF

  v1 = &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>,1,0>;
  if ( *((_QWORD *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>,1,0>
       + 47) )
  {
    v11.ptr_ = 0LL;
    v2 = (WeakReference::CWeakReference<CSwitchItemElement> *)v1[46].__vftable;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Get = (__int64 (__fastcall *)(WeakReference::CWeakReference<CSwitchItemElement> *, const _GUID *, void **))v2->Get;
    if ( Get == WeakReference::CWeakReference<CSwitchItemElement>::Get )
      v4 = WeakReference::CWeakReference<CSwitchItemElement>::Get(
             v2,
             &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8,
             (void **)&v11.ptr_);
    else
      v4 = Get(v2, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, (void **)&v11.ptr_);
    if ( v4 >= 0 )
    {
      if ( (BYTE4(v1[43].__vftable) & 1) != 0
        || ((v5 = CSwitchItemElement::IsHotTracked,
             GetTypeInfo = (bool (__fastcall *)(CSwitchItemElement *))v11.ptr_->GetTypeInfo,
             GetTypeInfo != CSwitchItemElement::IsHotTracked)
          ? (v7 = ((__int64 (*)(void))GetTypeInfo)())
          : (v7 = LODWORD(v11.ptr_[-16].__vftable) == 1),
            v7) )
      {
        (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, bool (__fastcall *)(CSwitchItemElement *), _QWORD, _QWORD))v1[47].QueryInterface
         + 4))(
          v1[47].__vftable,
          v5,
          0LL,
          0LL);
        v10 = v1[47].__vftable;
        v12 = v1;
        (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, _QWORD, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>,1,0> **))v10->QueryInterface
         + 10))(
          v10,
          LambdaCustomPaintProc<_lambda_3620ca84e17db7610b457f2d5c27bd2d_,ID2D1DeviceContext *>,
          &v12);
      }
      else
      {
        v8 = (CDCompAbstractThumbnail *)v1[47].__vftable;
        RemoveVisual = v8->RemoveVisual;
        if ( (char *)RemoveVisual == (char *)CDCompAbstractThumbnail::SetOpacity )
          CDCompAbstractThumbnail::SetOpacity(v8, 0.0, None, 0LL);
        else
          ((void (__fastcall *)(CDCompAbstractThumbnail *, HRESULT (__fastcall *)(CDCompAbstractThumbnail *, long double, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *), _QWORD, _QWORD))RemoveVisual)(
            v8,
            CDCompAbstractThumbnail::SetOpacity,
            0LL,
            0LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
}
