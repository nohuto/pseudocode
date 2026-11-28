/*
 * XREFs of ??_ESwitchItemThumbnailElement@@UEAAPEAXI@Z @ 0x1800CB500
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElement@@UIMultitaskingViewDragSource@@UISwitchItemThumbnailElement@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C40A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonEle.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@WeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D99F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@W.c)
 *     ??1CShrinkButtonElement@@QEAA@XZ @ 0x1800DA4B0 (--1CShrinkButtonElement@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

SwitchItemThumbnailElement *__fastcall SwitchItemThumbnailElement::`vector deleting destructor'(
        SwitchItemThumbnailElement *this,
        char a2)
{
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *ptr; // rax
  WeakReference::CWeakReference<SwitchItemThumbnailElement> *v5; // rcx
  void (*Release)(void); // rax
  IDCompThumbnail *v7; // rcx
  ISwitchItemController *v8; // rcx
  ISwitchItem *v9; // rcx

  ptr = this->m_weakRef._spWeakRef.ptr_;
  if ( ptr )
    ptr->_pRef = 0LL;
  v5 = this->m_weakRef._spWeakRef.ptr_;
  if ( v5 )
  {
    this->m_weakRef._spWeakRef.ptr_ = 0LL;
    Release = (void (*)(void))v5->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release(v5);
    else
      Release();
  }
  v7 = this->m_thumbnailVisual.ptr_;
  if ( v7 )
  {
    this->m_thumbnailVisual.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = this->m_switchItemController.ptr_;
  if ( v8 )
  {
    this->m_switchItemController.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = this->m_switchItem.ptr_;
  if ( v9 )
  {
    this->m_switchItem.ptr_ = 0LL;
    v9->Release(v9);
  }
  this->refcount_ = -1073741823;
  CShrinkButtonElement::~CShrinkButtonElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
