/*
 * XREFs of ?GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z @ 0x1800BF100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElement@@UIMultitaskingViewDragSource@@UISwitchItemThumbnailElement@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A24B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElem.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0930 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParent@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x1800C2FA0 (-GetParent@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microso.c)
 *     ?Get@?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C32D0 (-Get@-$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewElementBase@@UIMultitaskingViewElementRoot@@UIFrameElement@@UIInputEaterElementNotifications@@UIMultitaskingViewDragProvider@@UILightDismissElementHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C3680 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingVie.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C36F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingEleme.c)
 *     ?GetFocusedDescendant@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x1800C3C3C (-GetFocusedDescendant@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@P.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElement@@UIMultitaskingViewDragSource@@UISwitchItemThumbnailElement@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C40A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonEle.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AccessibleElementBase::GetFocus(AccessibleElementBase *this, IRawElementProviderFragment **ppRetVal)
{
  WeakReference::CWeakReference<CMultitaskingViewElementBase> *v3; // rcx
  HRESULT (__fastcall *Get)(WeakReference::IWeakReference *, const _GUID *, void **); // rax
  int v5; // eax
  unsigned int v6; // edi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *ptr; // rbx
  __int64 (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *GetParent)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *Parent; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *v11; // rdx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *v12; // rcx
  void (*Release)(void); // rax
  IMultitaskingViewElement *v14; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *v15; // rcx
  void (*v16)(void); // rax
  HRESULT (__fastcall *GetAccessibleObject)(IMultitaskingViewElement *, const _GUID *, void **); // rax
  HRESULT AccessibleObject; // eax
  unsigned int (__fastcall *v19)(IUnknown *); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IMultitaskingViewElementRoot,IFrameElement,IInputEaterElementNotifications,IMultitaskingViewDragProvider,ILightDismissElementHost> *v20; // rcx
  void (*v21)(void); // rax
  void *retaddr; // [rsp+48h] [rbp+20h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+50h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v25; // [rsp+58h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+60h] [rbp+38h] BYREF
  char v27; // [rsp+68h] [rbp+40h] BYREF

  *ppRetVal = 0LL;
  spElement.ptr_ = 0LL;
  v3 = *(WeakReference::CWeakReference<CMultitaskingViewElementBase> **)&this->gap18;
  Get = v3->Get;
  if ( (char *)Get == (char *)WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get )
    v5 = WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get(
           v3,
           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
           (void **)&spElement.ptr_);
  else
    v5 = Get(v3, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, (void **)&spElement.ptr_);
  v6 = (v5 >> 31) & 0x80040201;
  if ( v5 >> 31 != -1 )
  {
    ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *)ElementHelpers::GetFocusedDescendant(&result, spElement.ptr_)->ptr_;
    if ( ptr )
    {
      AddRef = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *))ptr->AddRef;
      if ( AddRef == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::AddRef )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::AddRef(ptr);
      else
        AddRef(ptr);
    }
    while ( ptr && !ptr->IsAccessible(ptr) )
    {
      GetParent = ptr->GetParent;
      if ( (char *)GetParent == (char *)CMultitaskingViewElementBase::GetParent )
        Parent = CMultitaskingViewElementBase::GetParent(ptr, &v25);
      else
        Parent = GetParent(ptr, &v25);
      v11 = 0LL;
      if ( &v27 != (char *)Parent )
      {
        v11 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *)Parent->ptr_;
        Parent->ptr_ = 0LL;
      }
      v12 = ptr;
      ptr = v11;
      Release = (void (*)(void))v12->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::Release(v12);
      else
        Release();
      v14 = v25.ptr_;
      if ( v25.ptr_ )
      {
        v25.ptr_ = 0LL;
        v14->Release(v14);
      }
    }
    v15 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *)result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      v16 = (void (*)(void))v15->Release;
      if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::Release(v15);
      else
        v16();
    }
    if ( ptr )
    {
      GetAccessibleObject = ptr->GetAccessibleObject;
      if ( (char *)GetAccessibleObject == (char *)CMultitaskingViewElementBase::GetAccessibleObject )
        AccessibleObject = CMultitaskingViewElementBase::GetAccessibleObject(
                             ptr,
                             &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
                             (void **)ppRetVal);
      else
        AccessibleObject = GetAccessibleObject(ptr, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87, (void **)ppRetVal);
      v6 = AccessibleObject;
      if ( AccessibleObject < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x140u,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          AccessibleObject);
    }
    else
    {
      v6 = 0;
    }
    if ( ptr )
    {
      v19 = ptr->Release;
      if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *)ptr);
      else
        v19(ptr);
    }
  }
  v20 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IMultitaskingViewElementRoot,IFrameElement,IInputEaterElementNotifications,IMultitaskingViewDragProvider,ILightDismissElementHost> *)spElement.ptr_;
  if ( spElement.ptr_ )
  {
    spElement.ptr_ = 0LL;
    v21 = (void (*)(void))v20->Release;
    if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IMultitaskingViewElementRoot,IFrameElement,IInputEaterElementNotifications,IMultitaskingViewDragProvider,ILightDismissElementHost>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IMultitaskingViewElementRoot,IFrameElement,IInputEaterElementNotifications,IMultitaskingViewDragProvider,ILightDismissElementHost>::Release(v20);
    else
      v21();
  }
  return v6;
}
