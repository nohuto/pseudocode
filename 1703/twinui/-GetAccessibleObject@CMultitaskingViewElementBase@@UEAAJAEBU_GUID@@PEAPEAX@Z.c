/*
 * XREFs of ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E9F70
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D6F80 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x1800E8470 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E8C30 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA460 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z @ 0x1800EC7B0 (-GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800FCB50 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?v_InitAccessibleObject@LightDismissElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D5D10 (-v_InitAccessibleObject@LightDismissElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@P.c)
 *     ?v_InitAccessibleObject@CSwitchItemGrid@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DA310 (-v_InitAccessibleObject@CSwitchItemGrid@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPE.c)
 *     ?v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DED50 (-v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@P.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DFF70 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     ?v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E1AB0 (-v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PE.c)
 *     ?v_InitAccessibleObject@CMultitaskingViewElementBase@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E9280 (-v_InitAccessibleObject@CMultitaskingViewElementBase@@MEAAJPEAUIWeakReference@WeakReference@@AEB.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIInvokeProvider@@U?$InterfaceList@UISelectionProvider@@U?$InterfaceList@UISelectionItemProvider@@U?$InterfaceList@UIScrollProvider@@U?$InterfaceList@UIScrollItemProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800EAC50 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1800EAC50.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::GetAccessibleObject(
        CMultitaskingViewElementBase *this,
        const _GUID *riid,
        void **ppv)
{
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> *p_spAccessibleObject; // r14
  IRawElementProviderSimple *v7; // r14
  HRESULT (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  const _GUID *v9; // rcx
  bool *v10; // r9
  HRESULT CanCastTo; // ebx
  IRawElementProviderSimple *v13; // r14
  WeakReference::CWeakReference<CMultitaskingViewElementBase> *v14; // rax
  WeakReference::CWeakReference<CMultitaskingViewElementBase> *v15; // rbx
  Microsoft::WRL::Details::ModuleBase *v16; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  IRawElementProviderSimple *ptr; // rcx
  WeakReference::CWeakReference<CMultitaskingViewElementBase> *v19; // rbx
  HRESULT (__fastcall *v_InitAccessibleObject)(CMultitaskingViewElementBase *, WeakReference::IWeakReference *, const _GUID *, void **); // rax
  HRESULT inited; // eax
  HRESULT v22; // ebp
  __int64 (__fastcall *v23)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  void *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v25; // [rsp+70h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v26; // [rsp+80h] [rbp+18h] BYREF

  p_spAccessibleObject = &this->_spAccessibleObject;
  *ppv = 0LL;
  if ( this->_spAccessibleObject.ptr_ )
    goto LABEL_2;
  if ( !this->_weakRefSource._spWeakRef.ptr_ )
  {
    this->_weakRefSource._spWeakRef.ptr_ = 0LL;
    v26.ptr_ = 0LL;
    v14 = (WeakReference::CWeakReference<CMultitaskingViewElementBase> *)operator new(0x18uLL, &std::nothrow);
    v25.buffer_ = v14;
    v15 = v14;
    if ( v14 )
    {
      v16 = Microsoft::WRL::Details::ModuleBase::module_;
      v14->__vftable = (WeakReference::CWeakReference<CMultitaskingViewElementBase>_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
      v14->__vftable = (WeakReference::CWeakReference<CMultitaskingViewElementBase>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WeakReference::IWeakReference,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      v14->refcount_ = 1;
      if ( v16 )
        v16->IncrementObjectCount(v16);
      v15->__vftable = (WeakReference::CWeakReference<CMultitaskingViewElementBase>_vtbl *)WeakReference::CWeakReference<CMultitaskingViewElementBase>::`vftable';
      v15->_pRef = this;
      v15->AddRef(v15);
      this->_weakRefSource._spWeakRef.ptr_ = v15;
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v15->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v15);
      else
        Release(v15);
      CanCastTo = 0;
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      CanCastTo = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x31u,
        "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
        -2147024882);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x38u,
        "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
        -2147024882);
    }
    if ( CanCastTo < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x28Bu,
        "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
        CanCastTo);
      return (unsigned int)CanCastTo;
    }
  }
  ptr = p_spAccessibleObject->ptr_;
  if ( p_spAccessibleObject->ptr_ )
  {
    p_spAccessibleObject->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v19 = this->_weakRefSource._spWeakRef.ptr_;
  if ( v19 )
    v19->AddRef(this->_weakRefSource._spWeakRef.ptr_);
  v_InitAccessibleObject = this->v_InitAccessibleObject;
  if ( (char *)v_InitAccessibleObject == (char *)CSwitchItemElement::v_InitAccessibleObject )
  {
    inited = CSwitchItemElement::v_InitAccessibleObject(
               (CSwitchItemElement *)this,
               v19,
               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               (void **)&p_spAccessibleObject->ptr_);
  }
  else if ( (char *)v_InitAccessibleObject == (char *)CGlyphButtonElement::v_InitAccessibleObject )
  {
    inited = CGlyphButtonElement::v_InitAccessibleObject(
               (CGlyphButtonElement *)this,
               v19,
               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               (void **)&p_spAccessibleObject->ptr_);
  }
  else if ( v_InitAccessibleObject == CMultitaskingViewElementBase::v_InitAccessibleObject )
  {
    inited = CMultitaskingViewElementBase::v_InitAccessibleObject(
               this,
               v19,
               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               (void **)&p_spAccessibleObject->ptr_);
  }
  else if ( (char *)v_InitAccessibleObject == (char *)CSwitchItemGrid::v_InitAccessibleObject )
  {
    inited = CSwitchItemGrid::v_InitAccessibleObject(
               (CSwitchItemGrid *)this,
               v19,
               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               (void **)&p_spAccessibleObject->ptr_);
  }
  else if ( (char *)v_InitAccessibleObject == (char *)LightDismissElement::v_InitAccessibleObject )
  {
    inited = LightDismissElement::v_InitAccessibleObject(
               (LightDismissElement *)this,
               v19,
               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               (void **)&p_spAccessibleObject->ptr_);
  }
  else
  {
    inited = v_InitAccessibleObject(
               this,
               v19,
               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               (void **)&p_spAccessibleObject->ptr_);
  }
  v22 = inited;
  if ( v19 )
  {
    v23 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v19->Release;
    if ( v23 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v19);
    else
      v23(v19);
  }
  if ( v22 >= 0 )
  {
LABEL_2:
    v7 = p_spAccessibleObject->ptr_;
    QueryInterface = (HRESULT (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))v7->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      *ppv = 0LL;
      if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *ppv = v7;
        v7->AddRef(v7);
        CanCastTo = 0;
      }
      else
      {
        if ( riid->Data1 == -1599587927
          && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data2
          && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4
          && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4[4]
          || InlineIsEqualGUID(v9, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c) )
        {
          *ppv = v7;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IInvokeProvider,Microsoft::WRL::Details::InterfaceList<ISelectionProvider,Microsoft::WRL::Details::InterfaceList<ISelectionItemProvider,Microsoft::WRL::Details::InterfaceList<IScrollProvider,Microsoft::WRL::Details::InterfaceList<IScrollItemProvider,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
                        (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IInvokeProvider,Microsoft::WRL::Details::InterfaceList<ISelectionProvider,Microsoft::WRL::Details::InterfaceList<ISelectionItemProvider,Microsoft::WRL::Details::InterfaceList<IScrollProvider,Microsoft::WRL::Details::InterfaceList<IScrollItemProvider,Microsoft::WRL::Details::Nil> > > > > > >,1,0> *)&v7[1],
                        riid,
                        ppv,
                        v10);
        }
        if ( CanCastTo < 0 )
        {
          v13 = v7 + 8;
          if ( riid->Data1 == -1317183097
            && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data2
            && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4
            && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4[4] )
          {
            *ppv = v13;
            CanCastTo = 0;
          }
          else if ( riid->Data1 == -802864655
                 && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data2
                 && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4
                 && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4[4] )
          {
            CanCastTo = 0;
            *ppv = &v13[1];
          }
          else
          {
            CanCastTo = -2147467262;
          }
          if ( CanCastTo < 0 )
            goto LABEL_16;
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 8LL))(*ppv);
      }
    }
    else
    {
      CanCastTo = QueryInterface(
                    (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v7,
                    riid,
                    ppv);
    }
    if ( CanCastTo >= 0 )
      return (unsigned int)CanCastTo;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x290u,
      "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      CanCastTo);
    return (unsigned int)CanCastTo;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x28Du,
    "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
    v22);
  return (unsigned int)v22;
}
