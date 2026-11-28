/*
 * XREFs of ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800C059C
 * Callers:
 *     ??1CSwitchItemElement@@UEAA@XZ @ 0x1800C5D28 (--1CSwitchItemElement@@UEAA@XZ.c)
 *     ??1CSwitchItemGrid@@UEAA@XZ @ 0x1800D1A80 (--1CSwitchItemGrid@@UEAA@XZ.c)
 *     ??_GCScrollViewer@@UEAAPEAXI@Z @ 0x1800D1CF0 (--_GCScrollViewer@@UEAAPEAXI@Z.c)
 *     ??1CMultitaskingViewFrameElement@@UEAA@XZ @ 0x1800D57DC (--1CMultitaskingViewFrameElement@@UEAA@XZ.c)
 *     ??_ECScrollViewerHost@@UEAAPEAXI@Z @ 0x1800D6E10 (--_ECScrollViewerHost@@UEAAPEAXI@Z.c)
 *     ??_GInputEaterElement@@UEAAPEAXI@Z @ 0x1800D74D0 (--_GInputEaterElement@@UEAAPEAXI@Z.c)
 *     ??_GLightDismissElement@@UEAAPEAXI@Z @ 0x1800D7590 (--_GLightDismissElement@@UEAAPEAXI@Z.c)
 *     ??_ECGlyphButtonElement@@UEAAPEAXI@Z @ 0x1800D9D10 (--_ECGlyphButtonElement@@UEAAPEAXI@Z.c)
 *     ??1CShrinkButtonElement@@QEAA@XZ @ 0x1800DA4B0 (--1CShrinkButtonElement@@QEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802F3390 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VHotTrackingElement@@UIMultitaskingVi.c)
 *     ??1CVirtualDesktopBarElement@@UEAA@XZ @ 0x1802F4334 (--1CVirtualDesktopBarElement@@UEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewButtonElement@@UIVirtualDesktopNewElement@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802F7580 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewButtonElement@@UIVi.c)
 *     ??_ECVirtualDesktopNewElement@@UEAAPEAXI@Z @ 0x1802F76D0 (--_ECVirtualDesktopNewElement@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UISwitchItemGrid@@UIObservableObjectArrayChanged@@UIObservableObjectArrayChangedBeginEnd@@UIMultitaskingViewTelemetryHost@@UIScrollableElement@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802FDDF0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UISwit.c)
 *     ??_ECScrollButtonContainer@@UEAAPEAXI@Z @ 0x18030C680 (--_ECScrollButtonContainer@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18030D000 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@U-$Cha.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18030D3F0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@@WRL@M.c)
 *     ??1CVirtualDesktopContainerElement@@UEAA@XZ @ 0x18030FD68 (--1CVirtualDesktopContainerElement@@UEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UIObservableObjectArrayChanged@@UIVirtualDesktopContainerElement@@UIScrollableElement@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18030FEC0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UIObse.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VAccessibleElementBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BDCF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VAccessibleElemen.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@WeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D99F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@W.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::~CMultitaskingViewElementBase(CMultitaskingViewElementBase *this)
{
  IAnimationCoordinator *ptr; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase> *v3; // rcx
  void (*Release)(void); // rax
  WeakReference::CWeakReference<CMultitaskingViewElementBase> *v5; // rax
  WeakReference::CWeakReference<CMultitaskingViewElementBase> *v6; // rcx
  void (*v7)(void); // rax
  IMultitaskingViewElement *v8; // rcx
  IMultitaskingViewElement *v9; // rcx
  IMultitaskingViewElement *v10; // rcx
  IDCompThumbnail *v11; // rcx
  IMultitaskingViewElement *v12; // rcx
  IMultitaskingViewElementEvents *v13; // rcx
  unsigned __int64 i; // rdi

  ptr = this->_spAnimationCoordinator.ptr_;
  if ( ptr )
  {
    this->_spAnimationCoordinator.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase> *)this->_spAccessibleObject.ptr_;
  if ( v3 )
  {
    this->_spAccessibleObject.ptr_ = 0LL;
    Release = (void (*)(void))v3->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase>::Release(v3);
    else
      Release();
  }
  v5 = this->_weakRefSource._spWeakRef.ptr_;
  if ( v5 )
    v5->_pRef = 0LL;
  v6 = this->_weakRefSource._spWeakRef.ptr_;
  if ( v6 )
  {
    this->_weakRefSource._spWeakRef.ptr_ = 0LL;
    v7 = (void (*)(void))v6->Release;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WeakReference::IWeakReference>::Release(v6);
    else
      v7();
  }
  v8 = this->_spChildFocus.ptr_;
  if ( v8 )
  {
    this->_spChildFocus.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = this->_pointerTracking.spPointerOverElement.ptr_;
  if ( v9 )
  {
    this->_pointerTracking.spPointerOverElement.ptr_ = 0LL;
    v9->Release(v9);
  }
  v10 = this->_pointerTracking.spCaptureElement.ptr_;
  if ( v10 )
  {
    this->_pointerTracking.spCaptureElement.ptr_ = 0LL;
    v10->Release(v10);
  }
  v11 = this->_spThumbnail.ptr_;
  if ( v11 )
  {
    this->_spThumbnail.ptr_ = 0LL;
    v11->Release(v11);
  }
  v12 = this->_spParentElement.ptr_;
  if ( v12 )
  {
    this->_spParentElement.ptr_ = 0LL;
    v12->Release(v12);
  }
  v13 = this->_spEventSink.ptr_;
  if ( v13 )
  {
    this->_spEventSink.ptr_ = 0LL;
    v13->Release(v13);
  }
  if ( this->_rgChildElements._parray )
  {
    for ( i = 0LL; i < this->_rgChildElements._celem; ++i )
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_rgChildElements._parray[i]);
    CoTaskMemFree(this->_rgChildElements._parray);
    this->_rgChildElements._parray = 0LL;
  }
  this->_rgChildElements._celem = 0LL;
  this->_rgChildElements._celemCapacity = 0LL;
}
