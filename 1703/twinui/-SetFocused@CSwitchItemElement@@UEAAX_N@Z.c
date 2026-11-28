/*
 * XREFs of ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800E12E0
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800E9850 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DE8B0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E0410 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBat.c)
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800E0730 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E43E0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800E6680 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800E66B0 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x1800E8470 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800E9850 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElement::SetFocused(CSwitchItemElement *this, bool isFocused)
{
  CSwitchThumbnailFactory *ptr; // rbx
  void (__fastcall *BeginUpdates)(IDCompBatcher *, const _GUID *); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  IMultitaskingViewElement *v7; // rdx
  void (__fastcall *v8)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  __int64 v10; // r9
  __int64 v11; // rcx
  void (*v12)(void); // rax
  __int64 v13; // rsi
  WeakReference::CWeakReference<CSwitchItemElement> *v14; // r14
  __int64 (__fastcall *Get)(WeakReference::CWeakReference<CSwitchItemElement> *, const _GUID *, void **); // rax
  int v16; // eax
  bool (__fastcall *v17)(CSwitchItemElement *); // rdx
  bool (__fastcall *GetTypeInfo)(CSwitchItemElement *); // rax
  char v19; // al
  CDCompAbstractThumbnail *v20; // rcx
  HRESULT (__fastcall *RemoveVisual)(IDCompThumbnailParent *, IDCompThumbnailChild *); // rax
  void (__fastcall *EndUpdates)(IDCompBatcher *, bool); // rax
  __int64 (__fastcall *v23)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  void (__fastcall *SetChildFocus)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  HRESULT v25; // eax
  __int64 v26; // rcx
  void *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v28; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v29; // [rsp+70h] [rbp+40h] BYREF
  __int64 v30; // [rsp+78h] [rbp+48h] BYREF

  ptr = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  if ( ptr )
  {
    ptr->AddRef(this->_spThumbnailFactory.ptr_);
    ptr->AddRef(ptr);
    BeginUpdates = ptr->BeginUpdates;
    if ( (char *)BeginUpdates == (char *)CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(ptr, &GUID_NULL);
    else
      BeginUpdates(ptr, &GUID_NULL);
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release(ptr);
  }
  if ( this->_isFocused != isFocused )
  {
    this->_isFocused = isFocused;
    CMultitaskingViewElementBase::_RaiseFocusEvent(this);
  }
  if ( this->_isFocused )
    goto LABEL_9;
  if ( this->_spChildFocus.ptr_ )
  {
    SetChildFocus = this->SetChildFocus;
    if ( (char *)SetChildFocus == (char *)CMultitaskingViewElementBase::SetChildFocus )
      CMultitaskingViewElementBase::SetChildFocus(this, 0LL);
    else
      SetChildFocus(this, 0LL);
  }
  if ( this->_isFocused )
  {
LABEL_9:
    v7 = this->_spThumbnailButton.ptr_;
    v8 = this->SetChildFocus;
    if ( (char *)v8 == (char *)CMultitaskingViewElementBase::SetChildFocus )
      CMultitaskingViewElementBase::SetChildFocus(this, v7);
    else
      v8(this, v7);
  }
  v28 = 0LL;
  if ( this->_spCloseButton.ptr_ )
  {
    QueryInterface = this->_spCloseButton.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      if ( !InlineIsEqualGUID(&GUID_5bed2cad_118b_40f9_a117_1e4d56972a52, &GUID_00000000_0000_0000_c000_000000000046)
        && !InlineIsEqualGUID(&GUID_5bed2cad_118b_40f9_a117_1e4d56972a52, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861)
        && !InlineIsEqualGUID(&GUID_5bed2cad_118b_40f9_a117_1e4d56972a52, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
      {
        v10 += 200LL;
      }
      v28 = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    }
    else
    {
      v25 = QueryInterface(this->_spCloseButton.ptr_, &GUID_5bed2cad_118b_40f9_a117_1e4d56972a52, (void **)&v28);
      if ( v25 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1AAu,
          "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
          v25);
        goto LABEL_30;
      }
    }
    v11 = v28;
    v12 = *(void (**)(void))(*(_QWORD *)v28 + 24LL);
    if ( (char *)v12 == (char *)CGlyphButtonElement::Repaint )
    {
      v13 = v28 - 200;
      if ( !*(_QWORD *)(v28 - 200 + 376) )
        goto LABEL_31;
      v29.ptr_ = 0LL;
      v14 = *(WeakReference::CWeakReference<CSwitchItemElement> **)(v13 + 368);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      Get = (__int64 (__fastcall *)(WeakReference::CWeakReference<CSwitchItemElement> *, const _GUID *, void **))v14->Get;
      if ( Get == WeakReference::CWeakReference<CSwitchItemElement>::Get )
        v16 = WeakReference::CWeakReference<CSwitchItemElement>::Get(
                v14,
                &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8,
                (void **)&v29.ptr_);
      else
        v16 = Get(v14, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, (void **)&v29.ptr_);
      if ( v16 >= 0 )
      {
        if ( (*(_BYTE *)(v13 + 348) & 1) != 0
          || ((v17 = CSwitchItemElement::IsHotTracked,
               GetTypeInfo = (bool (__fastcall *)(CSwitchItemElement *))v29.ptr_->GetTypeInfo,
               GetTypeInfo != CSwitchItemElement::IsHotTracked)
            ? (v19 = ((__int64 (*)(void))GetTypeInfo)())
            : (v19 = LODWORD(v29.ptr_[-16].__vftable) == 1),
              v19) )
        {
          (*(void (__fastcall **)(_QWORD, bool (__fastcall *)(CSwitchItemElement *), _QWORD, _QWORD))(**(_QWORD **)(v13 + 376) + 32LL))(
            *(_QWORD *)(v13 + 376),
            v17,
            0LL,
            0LL);
          v26 = *(_QWORD *)(v13 + 376);
          v30 = v13;
          (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v26 + 80LL))(
            v26,
            LambdaCustomPaintProc<_lambda_3620ca84e17db7610b457f2d5c27bd2d_,ID2D1DeviceContext *>,
            &v30);
        }
        else
        {
          v20 = *(CDCompAbstractThumbnail **)(v13 + 376);
          RemoveVisual = v20->RemoveVisual;
          if ( (char *)RemoveVisual == (char *)CDCompAbstractThumbnail::SetOpacity )
            CDCompAbstractThumbnail::SetOpacity(v20, 0.0, None, 0LL);
          else
            ((void (__fastcall *)(CDCompAbstractThumbnail *, HRESULT (__fastcall *)(CDCompAbstractThumbnail *, long double, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *), _QWORD, _QWORD))RemoveVisual)(
              v20,
              CDCompAbstractThumbnail::SetOpacity,
              0LL,
              0LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    }
    else
    {
      v12();
    }
LABEL_30:
    v11 = v28;
LABEL_31:
    if ( v11 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  CSwitchItemElement::_UpdateBorder(this);
  if ( ptr )
  {
    EndUpdates = ptr->EndUpdates;
    if ( (char *)EndUpdates == (char *)CSwitchThumbnailFactory::EndUpdates )
      CSwitchThumbnailFactory::EndUpdates(ptr, 0);
    else
      EndUpdates(ptr, 0);
    v23 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release;
    if ( v23 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      v23(ptr);
  }
}
