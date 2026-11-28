/*
 * XREFs of ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800E8A74
 * Callers:
 *     ??_GInputEaterElement@@UEAAPEAXI@Z @ 0x1800D5C50 (--_GInputEaterElement@@UEAAPEAXI@Z.c)
 *     ??_ECScrollViewerHost@@UEAAPEAXI@Z @ 0x1800D6470 (--_ECScrollViewerHost@@UEAAPEAXI@Z.c)
 *     ??1CMultitaskingViewFrameElement@@UEAA@XZ @ 0x1800D8914 (--1CMultitaskingViewFrameElement@@UEAA@XZ.c)
 *     ??1CSwitchItemGrid@@UEAA@XZ @ 0x1800DB41C (--1CSwitchItemGrid@@UEAA@XZ.c)
 *     ??_GCScrollViewer@@UEAAPEAXI@Z @ 0x1800DB660 (--_GCScrollViewer@@UEAAPEAXI@Z.c)
 *     ??1CShrinkButtonElement@@QEAA@XZ @ 0x1800DD300 (--1CShrinkButtonElement@@QEAA@XZ.c)
 *     ??_ECGlyphButtonElement@@UEAAPEAXI@Z @ 0x1800DEBA0 (--_ECGlyphButtonElement@@UEAAPEAXI@Z.c)
 *     ??1CSwitchItemElement@@UEAA@XZ @ 0x1800E1D48 (--1CSwitchItemElement@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UIObservableObjectArrayChanged@@UIVirtualDesktopContainerElement@@UIScrollableElement@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180320550 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UIObse.c)
 *     ??_ECVirtualDesktopBarElement@@UEAAPEAXI@Z @ 0x1803213C0 (--_ECVirtualDesktopBarElement@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopNewElement@@UEAAPEAXI@Z @ 0x1803243F0 (--_ECVirtualDesktopNewElement@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18032B500 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@U-$Cha.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UISwitchItemGrid@@UIObservableObjectArrayChanged@@UIObservableObjectArrayChangedBeginEnd@@UIMultitaskingViewTelemetryHost@@UIScrollableElement@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18032BB30 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UISwit.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UIGlyphButtonHost@@UIScrollButtonContainer@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180338D60 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@UIGlyp.c)
 *     ??_ECScrollButtonContainer@@UEAAPEAXI@Z @ 0x180338DA0 (--_ECScrollButtonContainer@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180339C20 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@VNil@D.c)
 *     ??1CVirtualDesktopContainerElement@@UEAA@XZ @ 0x18033C2B4 (--1CVirtualDesktopContainerElement@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DFF70 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EABE0 (-Release@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@De.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::~CMultitaskingViewElementBase(CMultitaskingViewElementBase *this)
{
  IAnimationCoordinator *ptr; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rcx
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
  v3 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_spAccessibleObject.ptr_;
  if ( v3 )
  {
    this->_spAccessibleObject.ptr_ = 0LL;
    Release = (void (*)(void))v3->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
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
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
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
