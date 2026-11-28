/*
 * XREFs of ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0930
 * Callers:
 *     ?GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z @ 0x1800BF100 (-GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z.c)
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x1800C0060 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C0D80 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800C2120 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800C2D50 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D43E0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIRawElementProviderFragment@@UIRawElementProviderFragmentRoot@@UIInvokeProvider@@UISelectionProvider@@UISelectionItemProvider@@UIScrollProvider@@UIScrollItemProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800BDDA0 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIRawEleme.c)
 *     ?v_InitAccessibleObject@CMultitaskingViewElementBase@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C06E0 (-v_InitAccessibleObject@CMultitaskingViewElementBase@@MEAAJPEAUIWeakReference@WeakReference@@AEB.c)
 *     ?v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5370 (-v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PE.c)
 *     ?v_InitAccessibleObject@CSwitchItemGrid@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D0E00 (-v_InitAccessibleObject@CSwitchItemGrid@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPE.c)
 *     ?v_InitAccessibleObject@LightDismissElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D7650 (-v_InitAccessibleObject@LightDismissElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@P.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@WeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D99F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@W.c)
 *     ?v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DA230 (-v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@P.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::GetAccessibleObject(
        CMultitaskingViewElementBase *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> **ppv)
{
  HRESULT v3; // edi
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> *p_spAccessibleObject; // r15
  IRawElementProviderSimple *v8; // rbx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase> *, const _GUID *, void **); // rax
  bool *v10; // r9
  char v11; // al
  IRawElementProviderSimple *v13; // rbx
  WeakReference::CWeakReference<CMultitaskingViewElementBase> *v14; // rax
  WeakReference::CWeakReference<CMultitaskingViewElementBase> *v15; // rbx
  Microsoft::WRL::Details::ModuleBase *v16; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  HRESULT v18; // ebx
  IRawElementProviderSimple *ptr; // rcx
  WeakReference::CWeakReference<CMultitaskingViewElementBase> *v20; // rbx
  HRESULT (__fastcall *v_InitAccessibleObject)(CMultitaskingViewElementBase *, WeakReference::IWeakReference *, const _GUID *, void **); // rax
  HRESULT inited; // eax
  HRESULT v23; // ebp
  unsigned int (__fastcall *v24)(IUnknown *); // rax
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v26; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0;
  p_spAccessibleObject = &this->_spAccessibleObject;
  *ppv = 0LL;
  if ( this->_spAccessibleObject.ptr_ )
    goto LABEL_2;
  if ( this->_weakRefSource._spWeakRef.ptr_ )
    goto LABEL_29;
  this->_weakRefSource._spWeakRef.ptr_ = 0LL;
  v14 = (WeakReference::CWeakReference<CMultitaskingViewElementBase> *)operator new(0x18uLL, &std::nothrow);
  v26.buffer_ = v14;
  v15 = v14;
  if ( v14 )
  {
    v16 = Microsoft::WRL::Details::ModuleBase::module_;
    v14->__vftable = (WeakReference::CWeakReference<CMultitaskingViewElementBase>_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v14->__vftable = (WeakReference::CWeakReference<CMultitaskingViewElementBase>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WeakReference::IWeakReference>::`vftable';
    v14->refcount_ = 1;
    if ( v16 )
      v16->IncrementObjectCount(v16);
    v15->__vftable = (WeakReference::CWeakReference<CMultitaskingViewElementBase>_vtbl *)WeakReference::CWeakReference<CMultitaskingViewElementBase>::`vftable';
    v15->_pRef = this;
    v15->AddRef(v15);
    this->_weakRefSource._spWeakRef.ptr_ = v15;
    Release = v15->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release(v15);
    else
      Release(v15);
    v18 = 0;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v26);
    v18 = -2147024882;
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
  if ( v18 >= 0 )
  {
LABEL_29:
    ptr = p_spAccessibleObject->ptr_;
    if ( p_spAccessibleObject->ptr_ )
    {
      p_spAccessibleObject->ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v20 = this->_weakRefSource._spWeakRef.ptr_;
    if ( v20 )
      v20->AddRef(this->_weakRefSource._spWeakRef.ptr_);
    v_InitAccessibleObject = this->v_InitAccessibleObject;
    if ( (char *)v_InitAccessibleObject == (char *)CSwitchItemElement::v_InitAccessibleObject )
    {
      inited = CSwitchItemElement::v_InitAccessibleObject(
                 (CSwitchItemElement *)this,
                 v20,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&p_spAccessibleObject->ptr_);
    }
    else if ( (char *)v_InitAccessibleObject == (char *)CGlyphButtonElement::v_InitAccessibleObject )
    {
      inited = CGlyphButtonElement::v_InitAccessibleObject(
                 (CGlyphButtonElement *)this,
                 v20,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&p_spAccessibleObject->ptr_);
    }
    else if ( v_InitAccessibleObject == CMultitaskingViewElementBase::v_InitAccessibleObject )
    {
      inited = CMultitaskingViewElementBase::v_InitAccessibleObject(
                 this,
                 v20,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&p_spAccessibleObject->ptr_);
    }
    else if ( (char *)v_InitAccessibleObject == (char *)CSwitchItemGrid::v_InitAccessibleObject )
    {
      inited = CSwitchItemGrid::v_InitAccessibleObject(
                 (CSwitchItemGrid *)this,
                 v20,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&p_spAccessibleObject->ptr_);
    }
    else if ( (char *)v_InitAccessibleObject == (char *)LightDismissElement::v_InitAccessibleObject )
    {
      inited = LightDismissElement::v_InitAccessibleObject(
                 (LightDismissElement *)this,
                 v20,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&p_spAccessibleObject->ptr_);
    }
    else
    {
      inited = v_InitAccessibleObject(
                 this,
                 v20,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&p_spAccessibleObject->ptr_);
    }
    v23 = inited;
    if ( v20 )
    {
      v24 = v20->Release;
      if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release(v20);
      else
        v24(v20);
    }
    if ( v23 >= 0 )
    {
LABEL_2:
      v8 = p_spAccessibleObject->ptr_;
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase> *, const _GUID *, void **))p_spAccessibleObject->ptr_->QueryInterface;
      if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase>::QueryInterface )
      {
        *ppv = 0LL;
        if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *)v8;
          v8->AddRef(v8);
        }
        else
        {
          if ( riid->Data1 == -1599587927
            && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data2
            && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4
            && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4[4] )
          {
            *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *)v8;
          }
          else
          {
            if ( riid->Data1 == -690132783
              && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data2
              && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4
              && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4[4] )
            {
              *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *)v8;
              v11 = 1;
            }
            else
            {
              v11 = 0;
            }
            if ( !v11
              && (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider>::CanCastToHelper<0>(
                        (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *)&v8[1],
                        riid,
                        ppv,
                        v10) < 0 )
            {
              v13 = v8 + 9;
              if ( riid->Data1 == -1317183097
                && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data2
                && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4
                && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4[4] )
              {
                *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *)v13;
              }
              else if ( riid->Data1 == -802864655
                     && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data2
                     && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4
                     && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4[4] )
              {
                *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *)&v13[1];
              }
              else
              {
                v3 = -2147467262;
              }
            }
          }
          if ( v3 < 0 )
            goto LABEL_20;
          (*ppv)->AddRef(*ppv);
        }
      }
      else
      {
        v3 = QueryInterface(
               (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase> *)p_spAccessibleObject->ptr_,
               riid,
               (void **)ppv);
      }
      if ( v3 >= 0 )
        return (unsigned int)v3;
LABEL_20:
      wil::details::in1diag3::Return_Hr(retaddr, 0x290u, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v3);
      return (unsigned int)v3;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28Du,
      "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      v23);
    return (unsigned int)v23;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28Bu,
      "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      v18);
    return (unsigned int)v18;
  }
}
