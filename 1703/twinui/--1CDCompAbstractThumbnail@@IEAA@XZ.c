/*
 * XREFs of ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800E2B00
 * Callers:
 *     ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1800DCE90 (--_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECEmptyThumbnail@@UEAAPEAXI@Z @ 0x1800E02A0 (--_ECEmptyThumbnail@@UEAAPEAXI@Z.c)
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800E2B00 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E61E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x1800F6BC0 (--_ECSolidColorThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1800F6FA0 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180248440 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIVirtualDe.c)
 *     ??_GCAppLayoutThumbnail@@UEAAPEAXI@Z @ 0x180248480 (--_GCAppLayoutThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompDesktopThumbnail@@UEAAPEAXI@Z @ 0x1802484F0 (--_ECDCompDesktopThumbnail@@UEAAPEAXI@Z.c)
 *     ??_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z @ 0x180248580 (--_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1800DCE90 (--_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E00B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800E0120 (-RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800E2B00 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x1800F6BC0 (--_ECSolidColorThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1800F6FA0 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FAB78 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDCompAbstractThumbnail::~CDCompAbstractThumbnail(CDCompAbstractThumbnail *this)
{
  CDCompAbstractThumbnail *v1; // rbx
  IDCompositionVisual2 *ptr; // rcx
  IDCompThumbnailParent *v3; // rsi
  __int64 (__fastcall *RemoveVisual)(CDCompThumbnailBase *, IDCompThumbnailChild *); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v5; // rax
  __int64 (__fastcall *GetClippingVisual)(CDCompAbstractThumbnail *, IDCompositionVisual **); // rax
  HRESULT v7; // eax
  HRESULT v8; // eax
  ITaskService *v9; // rcx
  __int64 v10; // rsi
  IDCompThumbnailChild *v11; // rdx
  CDCompThumbnailBase *v12; // rcx
  ISwitchThumbnailDeviceManager *v13; // rbp
  void (__fastcall *CommitIfNotBatched)(CSwitchThumbnailDeviceManager *, bool); // rax
  ISwitchThumbnailDeviceManager_vtbl *v15; // rcx
  HTHUMBNAIL *p_QueryInterface; // rdi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rbx
  ISwitchThumbnailDeviceManager_vtbl *v19; // rcx
  IUIAnimationVariable2 *v20; // rcx
  IUIAnimationVariable2 *v21; // rcx
  IUIAnimationVariable2 *v22; // rcx
  IUIAnimationVariable2 *v23; // rcx
  IUIAnimationVariable2 *v24; // rcx
  IUIAnimationVariable2 *v25; // rcx
  IUIAnimationTransitionLibrary2 *v26; // rcx
  IUIAnimationManager2 *v27; // rcx
  IDCompositionDesktopDevice *v28; // rcx
  CDCompCustomPaintThumbnail *v29; // rdi
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  void (__fastcall *v31)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  ISwitchThumbnailDeviceManager *v32; // rcx
  IDCompositionScaleTransform *v33; // rcx
  IDCompositionScaleTransform *v34; // rcx
  IDCompositionVisual *v35; // rcx
  IDCompositionVisual *v36; // rcx
  IDCompositionVisual *v37; // rcx
  IDCompositionVisual *v38; // rcx
  IDCompositionVisual *v39; // rcx
  IDCompositionSurface *v40; // rcx
  IDCompositionDesktopDevice *v41; // rcx
  IUIAnimationVariable2 *v42; // rcx
  IDCompositionScaleTransform *v43; // rcx
  IDCompositionScaleTransform *v44; // rcx
  IDCompositionVisual *v45; // rcx
  IDCompositionVisual *v46; // rcx
  IDCompositionVisual *v47; // rcx
  IDCompositionVisual *v48; // rcx
  IDCompositionVisual *v49; // rcx
  IDCompositionSurface *v50; // rcx
  IDCompositionDesktopDevice *v51; // rcx
  IUIAnimationVariable2 *v52; // rcx
  IDCompositionEffectGroup *v53; // rcx
  IDCompositionRectangleClip *v54; // rcx
  IDCompositionVisual2 *v55; // rcx
  IDCompositionVisual2 *v56; // rcx
  IDCompositionVisual2 *v57; // rcx
  IDCompositionVisual2 *v58; // rcx
  IDCompositionVisual2 *v59; // rcx
  IUIAnimationVariableOffset *v60; // rcx
  IUIAnimationVariableOffset *v61; // rcx
  IUIAnimationVariableOffset *v62; // rcx
  IUIAnimationVariableOffset *v63; // rcx
  IDCompositionScaleTransform *v64; // rcx
  IDCompositionMatrixTransform3D *v65; // rcx
  IDCompositionRotateTransform3D *v66; // rcx
  IDCompositionTranslateTransform *v67; // rcx
  IDCompositionScaleTransform *v68; // rcx
  IDCompositionVisual2 *v69; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITaskService> v72; // [rsp+48h] [rbp+10h] BYREF

  v1 = this;
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailParent,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailParent::IUnknown::__vftable = (CDCompAbstractThumbnail_vtbl *)CDCompAbstractThumbnail::`vftable';
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::IDCompThumbnail::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *)CDCompAbstractThumbnail::`vftable'{for `IDCompThumbnail'};
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailChild::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CDCompAbstractThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  ptr = this->_spVisual.ptr_;
  if ( ptr )
    ptr->RemoveAllVisuals(ptr);
  v3 = v1->_spVisualParent.ptr_;
  if ( !v3 )
    goto LABEL_17;
  RemoveVisual = (__int64 (__fastcall *)(CDCompThumbnailBase *, IDCompThumbnailChild *))v3->RemoveVisual;
  if ( (char *)RemoveVisual != (char *)CDCompAbstractThumbnail::RemoveVisual )
  {
    v11 = &v1->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>;
    v12 = (CDCompThumbnailBase *)v1->_spVisualParent.ptr_;
    if ( RemoveVisual == CDCompThumbnailBase::RemoveVisual )
      CDCompThumbnailBase::RemoveVisual(v12, v11);
    else
      RemoveVisual(v12, v11);
    goto LABEL_17;
  }
  v5 = v1->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailChild::IUnknown::__vftable;
  v72.ptr_ = 0LL;
  GetClippingVisual = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, IDCompositionVisual **))v5->GetClippingVisual;
  if ( GetClippingVisual == CDCompAbstractThumbnail::GetClippingVisual )
    v7 = v1->_spClippingVisual.ptr_->QueryInterface(
           v1->_spClippingVisual.ptr_,
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           (void **)&v72.ptr_);
  else
    v7 = GetClippingVisual(
           (CDCompAbstractThumbnail *)&v1->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>,
           (IDCompositionVisual **)&v72);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB8u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
LABEL_17:
    v10 = 0LL;
    goto LABEL_18;
  }
  v8 = (*((__int64 (__fastcall **)(HRESULT (__fastcall **)(IUnknown *, const _GUID *const, void **), ITaskService *))v3[18].QueryInterface
        + 17))(
         &v3[18].QueryInterface,
         v72.ptr_);
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB9u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v8);
  v9 = v72.ptr_;
  v10 = 0LL;
  if ( v72.ptr_ )
  {
    v72.ptr_ = 0LL;
    v9->Release(v9);
  }
LABEL_18:
  v13 = v1->_spDeviceManager.ptr_;
  if ( v13 )
  {
    CommitIfNotBatched = (void (__fastcall *)(CSwitchThumbnailDeviceManager *, bool))v13->CommitIfNotBatched;
    if ( CommitIfNotBatched == CSwitchThumbnailDeviceManager::CommitIfNotBatched )
    {
      if ( !HIDWORD(v13[14].__vftable) )
      {
        v15 = v13[2].__vftable;
        if ( v15 )
        {
          (*((void (__fastcall **)(ISwitchThumbnailDeviceManager_vtbl *))v15->QueryInterface + 3))(v15);
          *(GUID *)&v13[16].__vftable = GUID_NULL;
          p_QueryInterface = (HTHUMBNAIL *)&v13[10].QueryInterface;
          v17 = (unsigned __int64)(8 * (__int64)v13[11].__vftable + 7) >> 3;
          if ( p_QueryInterface > &p_QueryInterface[(__int64)v13[11].__vftable] )
            v17 = 0LL;
          if ( v17 )
          {
            v18 = v17;
            do
            {
              DwmUnregisterThumbnail(*p_QueryInterface);
              ++v10;
              ++p_QueryInterface;
            }
            while ( v10 != v18 );
            v1 = this;
          }
          v19 = v13[10].__vftable;
          if ( v19 )
          {
            CoTaskMemFree(v19);
            v13[10].__vftable = 0LL;
          }
          v13[11].__vftable = 0LL;
          v13[13].__vftable = 0LL;
        }
      }
    }
    else
    {
      CommitIfNotBatched((CSwitchThumbnailDeviceManager *)v1->_spDeviceManager.ptr_, 0);
    }
  }
  v20 = v1->_spRotateAnimationVariable.ptr_;
  if ( v20 )
  {
    v1->_spRotateAnimationVariable.ptr_ = 0LL;
    v20->Release(v20);
  }
  v21 = v1->_spClipAnimationVariable.ptr_;
  if ( v21 )
  {
    v1->_spClipAnimationVariable.ptr_ = 0LL;
    v21->Release(v21);
  }
  v22 = v1->_spOpacityAnimationVariable.ptr_;
  if ( v22 )
  {
    v1->_spOpacityAnimationVariable.ptr_ = 0LL;
    v22->Release(v22);
  }
  v23 = v1->_spCenterPosAnimationVariable.ptr_;
  if ( v23 )
  {
    v1->_spCenterPosAnimationVariable.ptr_ = 0LL;
    v23->Release(v23);
  }
  v24 = v1->_spBorderScaleAnimationVariable.ptr_;
  if ( v24 )
  {
    v1->_spBorderScaleAnimationVariable.ptr_ = 0LL;
    v24->Release(v24);
  }
  v25 = v1->_spScaleAnimationVariable.ptr_;
  if ( v25 )
  {
    v1->_spScaleAnimationVariable.ptr_ = 0LL;
    v25->Release(v25);
  }
  v26 = v1->_spTransitionLibrary.ptr_;
  if ( v26 )
  {
    v1->_spTransitionLibrary.ptr_ = 0LL;
    v26->Release(v26);
  }
  v27 = v1->_spWAM.ptr_;
  if ( v27 )
  {
    v1->_spWAM.ptr_ = 0LL;
    v27->Release(v27);
  }
  v28 = v1->_spDevice.ptr_;
  if ( v28 )
  {
    v1->_spDevice.ptr_ = 0LL;
    v28->Release(v28);
  }
  v29 = (CDCompCustomPaintThumbnail *)v1->_spVisualParent.ptr_;
  if ( v29 )
  {
    v1->_spVisualParent.ptr_ = 0LL;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v29->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&v29->refcount_) )
      {
        v31 = v29->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
        if ( (char *)v31 == (char *)CEmptyThumbnail::`vector deleting destructor' )
        {
          v29->refcount_ = -1073741823;
          CDCompAbstractThumbnail::~CDCompAbstractThumbnail(v29);
          operator delete(v29);
        }
        else if ( (char *)v31 == (char *)CDCompCustomPaintThumbnail::`vector deleting destructor' )
        {
          CDCompCustomPaintThumbnail::`vector deleting destructor'(v29, 1);
        }
        else if ( (char *)v31 == (char *)CDCompWindowThumbnail::`vector deleting destructor' )
        {
          CDCompWindowThumbnail::`vector deleting destructor'((CDCompWindowThumbnail *)v29, 1u);
        }
        else if ( (char *)v31 == (char *)CSolidColorThumbnail::`vector deleting destructor' )
        {
          CSolidColorThumbnail::`vector deleting destructor'((CSolidColorThumbnail *)v29, 1u);
        }
        else
        {
          ((void (__fastcall *)(CDCompCustomPaintThumbnail *, __int64))v31)(v29, 1LL);
        }
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    else if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v29);
    }
    else
    {
      Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v29);
    }
  }
  v32 = v1->_spDeviceManager.ptr_;
  if ( v32 )
  {
    v1->_spDeviceManager.ptr_ = 0LL;
    v32->Release(v32);
  }
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&v1->_spWindow);
  v33 = v1->_outerFrame.m_horizontalEdgeScale.ptr_;
  if ( v33 )
  {
    v1->_outerFrame.m_horizontalEdgeScale.ptr_ = 0LL;
    v33->Release(v33);
  }
  v34 = v1->_outerFrame.m_verticalEdgeScale.ptr_;
  if ( v34 )
  {
    v1->_outerFrame.m_verticalEdgeScale.ptr_ = 0LL;
    v34->Release(v34);
  }
  v35 = v1->_outerFrame.m_left.ptr_;
  if ( v35 )
  {
    v1->_outerFrame.m_left.ptr_ = 0LL;
    v35->Release(v35);
  }
  v36 = v1->_outerFrame.m_bottom.ptr_;
  if ( v36 )
  {
    v1->_outerFrame.m_bottom.ptr_ = 0LL;
    v36->Release(v36);
  }
  v37 = v1->_outerFrame.m_right.ptr_;
  if ( v37 )
  {
    v1->_outerFrame.m_right.ptr_ = 0LL;
    v37->Release(v37);
  }
  v38 = v1->_outerFrame.m_top.ptr_;
  if ( v38 )
  {
    v1->_outerFrame.m_top.ptr_ = 0LL;
    v38->Release(v38);
  }
  v39 = v1->_outerFrame.m_root.ptr_;
  if ( v39 )
  {
    v1->_outerFrame.m_root.ptr_ = 0LL;
    v39->Release(v39);
  }
  v40 = v1->_outerFrame.m_contentBitmap.ptr_;
  if ( v40 )
  {
    v1->_outerFrame.m_contentBitmap.ptr_ = 0LL;
    v40->Release(v40);
  }
  v41 = v1->_outerFrame.m_device.ptr_;
  if ( v41 )
  {
    v1->_outerFrame.m_device.ptr_ = 0LL;
    v41->Release(v41);
  }
  v42 = v1->_outerFrame.m_scale.ptr_;
  if ( v42 )
  {
    v1->_outerFrame.m_scale.ptr_ = 0LL;
    v42->Release(v42);
  }
  v43 = v1->_innerFrame.m_horizontalEdgeScale.ptr_;
  if ( v43 )
  {
    v1->_innerFrame.m_horizontalEdgeScale.ptr_ = 0LL;
    v43->Release(v43);
  }
  v44 = v1->_innerFrame.m_verticalEdgeScale.ptr_;
  if ( v44 )
  {
    v1->_innerFrame.m_verticalEdgeScale.ptr_ = 0LL;
    v44->Release(v44);
  }
  v45 = v1->_innerFrame.m_left.ptr_;
  if ( v45 )
  {
    v1->_innerFrame.m_left.ptr_ = 0LL;
    v45->Release(v45);
  }
  v46 = v1->_innerFrame.m_bottom.ptr_;
  if ( v46 )
  {
    v1->_innerFrame.m_bottom.ptr_ = 0LL;
    v46->Release(v46);
  }
  v47 = v1->_innerFrame.m_right.ptr_;
  if ( v47 )
  {
    v1->_innerFrame.m_right.ptr_ = 0LL;
    v47->Release(v47);
  }
  v48 = v1->_innerFrame.m_top.ptr_;
  if ( v48 )
  {
    v1->_innerFrame.m_top.ptr_ = 0LL;
    v48->Release(v48);
  }
  v49 = v1->_innerFrame.m_root.ptr_;
  if ( v49 )
  {
    v1->_innerFrame.m_root.ptr_ = 0LL;
    v49->Release(v49);
  }
  v50 = v1->_innerFrame.m_contentBitmap.ptr_;
  if ( v50 )
  {
    v1->_innerFrame.m_contentBitmap.ptr_ = 0LL;
    v50->Release(v50);
  }
  v51 = v1->_innerFrame.m_device.ptr_;
  if ( v51 )
  {
    v1->_innerFrame.m_device.ptr_ = 0LL;
    v51->Release(v51);
  }
  v52 = v1->_innerFrame.m_scale.ptr_;
  if ( v52 )
  {
    v1->_innerFrame.m_scale.ptr_ = 0LL;
    v52->Release(v52);
  }
  v53 = v1->_spVisualEffect.ptr_;
  if ( v53 )
  {
    v1->_spVisualEffect.ptr_ = 0LL;
    v53->Release(v53);
  }
  v54 = v1->_spClip.ptr_;
  if ( v54 )
  {
    v1->_spClip.ptr_ = 0LL;
    v54->Release(v54);
  }
  v55 = v1->_spFrameVisual.ptr_;
  if ( v55 )
  {
    v1->_spFrameVisual.ptr_ = 0LL;
    v55->Release(v55);
  }
  v56 = v1->_spBorderVisual.ptr_;
  if ( v56 )
  {
    v1->_spBorderVisual.ptr_ = 0LL;
    v56->Release(v56);
  }
  v57 = v1->_spCenteredVisual.ptr_;
  if ( v57 )
  {
    v1->_spCenteredVisual.ptr_ = 0LL;
    v57->Release(v57);
  }
  v58 = v1->_spClippingVisual.ptr_;
  if ( v58 )
  {
    v1->_spClippingVisual.ptr_ = 0LL;
    v58->Release(v58);
  }
  v59 = v1->_spThumbnailVisual.ptr_;
  if ( v59 )
  {
    v1->_spThumbnailVisual.ptr_ = 0LL;
    v59->Release(v59);
  }
  v60 = v1->_spSecondaryClipOffset.ptr_;
  if ( v60 )
  {
    v1->_spSecondaryClipOffset.ptr_ = 0LL;
    v60->Release(v60);
  }
  v61 = v1->_spSecondaryBorderScaleOffset.ptr_;
  if ( v61 )
  {
    v1->_spSecondaryBorderScaleOffset.ptr_ = 0LL;
    v61->Release(v61);
  }
  v62 = v1->_spSecondaryScaleOffset.ptr_;
  if ( v62 )
  {
    v1->_spSecondaryScaleOffset.ptr_ = 0LL;
    v62->Release(v62);
  }
  v63 = v1->_spSecondaryOffset.ptr_;
  if ( v63 )
  {
    v1->_spSecondaryOffset.ptr_ = 0LL;
    v63->Release(v63);
  }
  v64 = v1->_spThumbnailBackgroundScaleTransform.ptr_;
  if ( v64 )
  {
    v1->_spThumbnailBackgroundScaleTransform.ptr_ = 0LL;
    v64->Release(v64);
  }
  v65 = v1->_spProjectionTransform.ptr_;
  if ( v65 )
  {
    v1->_spProjectionTransform.ptr_ = 0LL;
    v65->Release(v65);
  }
  v66 = v1->_spTiltTransform.ptr_;
  if ( v66 )
  {
    v1->_spTiltTransform.ptr_ = 0LL;
    v66->Release(v66);
  }
  v67 = v1->_spCenterTransform.ptr_;
  if ( v67 )
  {
    v1->_spCenterTransform.ptr_ = 0LL;
    v67->Release(v67);
  }
  v68 = v1->_spScaleTransform.ptr_;
  if ( v68 )
  {
    v1->_spScaleTransform.ptr_ = 0LL;
    v68->Release(v68);
  }
  v69 = v1->_spVisual.ptr_;
  if ( v69 )
  {
    v1->_spVisual.ptr_ = 0LL;
    v69->Release(v69);
  }
}
