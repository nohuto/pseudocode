/*
 * XREFs of ?ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18033CF30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1800D96D0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ??4?$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z @ 0x1800F4354 (--4-$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18018A794 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?GetAncestorElementOfType@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@W4AnimationCoordinatorItemType@@@Z @ 0x18032CEFC (-GetAncestorElementOfType@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ??$As@UIVirtualDesktopItemElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033BFB4 (--$As@UIVirtualDesktopItemElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?VirtualDesktopRemoveAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@AEBUVirtualDesktopMetrics@@HAEBU_GUID@@PEAPEAX@Z @ 0x180340EDC (-VirtualDesktopRemoveAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@AEBUVi.c)
 */

void __fastcall CVirtualDesktopContainerElement::ItemRemoved(
        CVirtualDesktopContainerElement *this,
        IObservableObjectArray *pSource,
        IObservableItem *pItem)
{
  int v4; // esi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v5; // r12
  unsigned int *p_cxyBorderThickness; // r14
  AnimationCoordinatorItemType v7; // r8d
  const _GUID *v8; // r9
  HRESULT v9; // eax
  unsigned int v10; // r15d
  __int64 v11; // rax
  IMultitaskingViewElement *v12; // rbx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v13; // rax
  bool v14; // r12
  _QWORD *v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rsi
  __int64 (__fastcall **v19)(_QWORD *, _QWORD, IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IAppLayoutItem> *); // rdi
  AnimationCoordinatorItemType v20; // eax
  HRESULT v21; // eax
  char v22; // di
  __int64 v23; // r8
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spAnimationRoot; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IAnimationCoordinator> spAnimationCoordinator; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopItemElement> spDesktopElement; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+48h] [rbp-28h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher v28; // [rsp+50h] [rbp-20h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> doDefaultAction; // [rsp+B0h] [rbp+40h] BYREF
  IObservableItem *v32; // [rsp+C0h] [rbp+50h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v33; // [rsp+C8h] [rbp+58h] BYREF

  v32 = pItem;
  v4 = 0;
  LODWORD(doDefaultAction.ptr_) = 0;
  v5 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pItem;
  doDefaultAction.ptr_ = (IAppLayoutItem *)this->_rgChildElements._celemCapacity;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&doDefaultAction);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&doDefaultAction,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&doDefaultAction);
  spAnimationCoordinator.ptr_ = 0LL;
  p_cxyBorderThickness = &this[-1]._metrics.closeButtonMetrics.cxyBorderThickness;
  ElementHelpers::GetAncestorElementOfType(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAnimationRoot,
    (IAppLayoutItem *)&this[-1]._metrics.closeButtonMetrics.cxyBorderThickness,
    v7);
  if ( spAnimationRoot.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimationCoordinator);
    v9 = VirtualDesktopRemoveAnimationCoordinator_CreateInstance(
           (ISwitchThumbnailFactory *)this->_rgChildElements._celemCapacity,
           (const VirtualDesktopMetrics *)&this->_pointerTracking,
           LODWORD(this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.glyphOpacity.highContrastOpacity)
         - this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.clrGlyph,
           v8,
           (void **)&spAnimationCoordinator.ptr_);
    if ( v9 >= 0 )
      spAnimationRoot.ptr_->SetAnimationCoordinator(spAnimationRoot.ptr_, spAnimationCoordinator.ptr_);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x8Du,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        v9);
  }
  v10 = 0;
  if ( this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.glyphOpacity )
  {
    v11 = 0LL;
    while ( 1 )
    {
      v12 = *(IMultitaskingViewElement **)(*(_QWORD *)&this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity
                                         + 8 * v11);
      spElement.ptr_ = v12;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spElement);
      spDesktopElement.ptr_ = 0LL;
      v14 = 0;
      if ( (int)Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopItemElement>(
                  &spElement,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopItemElement> >)&spDesktopElement) >= 0 )
      {
        v4 |= 1u;
        v13 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)spDesktopElement.ptr_->GetItem(spDesktopElement.ptr_, &doDefaultAction);
        if ( (unsigned int)SHIsSameObject_4(*v13, v5) )
          v14 = 1;
      }
      if ( (v4 & 1) != 0 )
      {
        v4 &= ~1u;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&doDefaultAction);
      }
      if ( v14 )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDesktopElement);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
      v5 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v32;
      v11 = ++v10;
      if ( (unsigned __int64)v10 >= *(_QWORD *)&this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.glyphOpacity )
        goto LABEL_26;
    }
    v33.ptr_ = (IAppLayoutItem *)this->_rgChildElements._celemCapacity;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v33);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      &v28,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v33,
      &GUID_NULL,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v33);
    CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>>::RemoveAt(
      (CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement> > > *)&this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity,
      v10);
    if ( *(_QWORD *)&this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.glyphOpacity == 1LL )
    {
      LOBYTE(this->_metrics.newButtonMetrics.backplateHotTrackOpacity.normalOpacity) = 0;
      LOBYTE(v33.ptr_) = 1;
      ObservableProperty<bool>::operator=(
        (ObservableProperty<bool> *)&this->_metrics.newButtonMetrics.backplatePressDownOpacity,
        (bool *)&v33);
    }
    if ( ElementHelpers::IsSameElement(v12, *(IMultitaskingViewElement **)&this[-1]._singleDesktopMode._pProp) )
    {
      v15 = (_QWORD *)(*(__int64 (__fastcall **)(unsigned int *, Microsoft::WRL::ComPtr<IAppLayoutItem> *, _QWORD, __int64, _DWORD))(*(_QWORD *)p_cxyBorderThickness + 272LL))(
                        &this[-1]._metrics.closeButtonMetrics.cxyBorderThickness,
                        &v33,
                        *(_QWORD *)&this[-1]._singleDesktopMode._pProp,
                        5LL,
                        0);
      (*(void (__fastcall **)(unsigned int *, _QWORD))(*(_QWORD *)p_cxyBorderThickness + 288LL))(
        &this[-1]._metrics.closeButtonMetrics.cxyBorderThickness,
        *v15);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&v33);
    }
    v16 = *(_QWORD *)p_cxyBorderThickness;
    LOBYTE(doDefaultAction.ptr_) = 1;
    v17 = (_QWORD *)(*(__int64 (__fastcall **)(unsigned int *, Microsoft::WRL::ComPtr<IAppLayoutItem> *))(v16 + 384))(
                      &this[-1]._metrics.closeButtonMetrics.cxyBorderThickness,
                      &v33);
    v18 = (_QWORD *)*v17;
    v19 = (__int64 (__fastcall **)(_QWORD *, _QWORD, IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IAppLayoutItem> *))(*(_QWORD *)*v17 + 32LL);
    v20 = v12->GetItemType(v12);
    v21 = (*v19)(v18, (unsigned int)v20, v12, &doDefaultAction);
    if ( v21 >= 0 )
    {
      if ( !LOBYTE(doDefaultAction.ptr_) )
      {
        v22 = 0;
        goto LABEL_23;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xB2u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        v21);
    }
    v22 = 1;
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v33);
    if ( v22 )
    {
      LOBYTE(v23) = 1;
      (*(void (__fastcall **)(unsigned int *, IMultitaskingViewElement *, __int64))(*(_QWORD *)p_cxyBorderThickness
                                                                                  + 72LL))(
        p_cxyBorderThickness,
        v12,
        v23);
      v12->RemoveAllDescendants(v12);
    }
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDesktopElement);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  }
LABEL_26:
  if ( spAnimationRoot.ptr_ && spAnimationCoordinator.ptr_ )
  {
    spAnimationCoordinator.ptr_->BeginAnimation(spAnimationCoordinator.ptr_);
    spAnimationRoot.ptr_->SetAnimationCoordinator(spAnimationRoot.ptr_, 0LL);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spAnimationRoot);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimationCoordinator);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
