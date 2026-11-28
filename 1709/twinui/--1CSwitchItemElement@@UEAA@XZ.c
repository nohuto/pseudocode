/*
 * XREFs of ??1CSwitchItemElement@@UEAA@XZ @ 0x1800C5D28
 * Callers:
 *     ??_ECSwitchItemElement@@UEAAPEAXI@Z @ 0x1800C5EC0 (--_ECSwitchItemElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewButtonElement@@UIGlyphButton@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C3E10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMu_ea_1800C3E10.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElement@@UIMultitaskingViewDragSource@@UISwitchItemThumbnailElement@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C40A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonEle.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$C_ea_1800C4240.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@WeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D99F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@W.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElement::~CSwitchItemElement(CSwitchItemElement *this)
{
  WeakReference::CWeakReference<CSwitchItemElement> *ptr; // rax
  WeakReference::CWeakReference<CSwitchItemElement> *v3; // rcx
  void (*Release)(void); // rax
  IDCompThumbnail *v5; // rcx
  IDCompThumbnail *v6; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *v7; // rcx
  void (*v8)(void); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewButtonElement,IGlyphButton> *v9; // rcx
  void (*v10)(void); // rax
  ISwitchItemController *v11; // rcx
  ISwitchItem *v12; // rcx
  IDWriteTextFormat *v13; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *v14; // rcx
  void (*v15)(void); // rax

  ptr = this->_weakRef._spWeakRef.ptr_;
  if ( ptr )
    ptr->_pRef = 0LL;
  v3 = this->_weakRef._spWeakRef.ptr_;
  if ( v3 )
  {
    this->_weakRef._spWeakRef.ptr_ = 0LL;
    Release = (void (*)(void))v3->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release(v3);
    else
      Release();
  }
  v5 = this->_spBorder.ptr_;
  if ( v5 )
  {
    this->_spBorder.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->_spLabel.ptr_;
  if ( v6 )
  {
    this->_spLabel.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *)this->_spThumbnailButton.ptr_;
  if ( v7 )
  {
    this->_spThumbnailButton.ptr_ = 0LL;
    v8 = (void (*)(void))v7->Release;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::Release(v7);
    else
      v8();
  }
  v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewButtonElement,IGlyphButton> *)this->_spCloseButton.ptr_;
  if ( v9 )
  {
    this->_spCloseButton.ptr_ = 0LL;
    v10 = (void (*)(void))v9->Release;
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewButtonElement,IGlyphButton>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewButtonElement,IGlyphButton>::Release(v9);
    else
      v10();
  }
  v11 = this->_spSwitchItemController.ptr_;
  if ( v11 )
  {
    this->_spSwitchItemController.ptr_ = 0LL;
    v11->Release(v11);
  }
  v12 = this->_spSwitchItem.ptr_;
  if ( v12 )
  {
    this->_spSwitchItem.ptr_ = 0LL;
    v12->Release(v12);
  }
  v13 = this->_spLabelFont.ptr_;
  if ( v13 )
  {
    this->_spLabelFont.ptr_ = 0LL;
    v13->Release(v13);
  }
  v14 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *)this->_spThumbnailFactory.ptr_;
  if ( v14 )
  {
    this->_spThumbnailFactory.ptr_ = 0LL;
    v15 = (void (*)(void))v14->Release;
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(v14);
    else
      v15();
  }
  this->refcount_ = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this);
}
