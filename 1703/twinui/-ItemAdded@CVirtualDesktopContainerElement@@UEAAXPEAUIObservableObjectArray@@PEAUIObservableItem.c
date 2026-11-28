/*
 * XREFs of ?ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18033CB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetAncestorElementOfType@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@W4AnimationCoordinatorItemType@@@Z @ 0x18032CEFC (-GetAncestorElementOfType@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z @ 0x18033CC90 (-ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z.c)
 *     ?VirtualDesktopAddAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803408A8 (-VirtualDesktopAddAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@HAEBU_GUI.c)
 */

void __fastcall CVirtualDesktopContainerElement::ItemAdded(
        CVirtualDesktopContainerElement *this,
        IObservableObjectArray *__formal,
        IObservableItem *pItem)
{
  AnimationCoordinatorItemType v5; // r8d
  IMultitaskingViewElement *ptr; // rbx
  const _GUID *v7; // r8
  HRESULT Instance; // eax
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAnimationCoordinator> spAnimationCoordinator; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spAnimationRoot; // [rsp+68h] [rbp+38h] BYREF

  spAnimationRoot.ptr_ = (IMultitaskingViewElement *)this->_rgChildElements._celemCapacity;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAnimationRoot);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&spAnimationRoot,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&spAnimationRoot);
  spAnimationCoordinator.ptr_ = 0LL;
  ElementHelpers::GetAncestorElementOfType(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAnimationRoot,
    (IAppLayoutItem *)&this[-1]._metrics.closeButtonMetrics.cxyBorderThickness,
    v5);
  ptr = spAnimationRoot.ptr_;
  if ( spAnimationRoot.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimationCoordinator);
    Instance = VirtualDesktopAddAnimationCoordinator_CreateInstance(
                 (ISwitchThumbnailFactory *)this->_rgChildElements._celemCapacity,
                 LODWORD(this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.glyphOpacity.highContrastOpacity)
               - this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.clrGlyph,
                 v7,
                 (void **)&spAnimationCoordinator.ptr_);
    if ( Instance >= 0 )
      ptr->SetAnimationCoordinator(ptr, spAnimationCoordinator.ptr_);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x3Au,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        Instance);
  }
  CVirtualDesktopContainerElement::ItemAddedInternal((CVirtualDesktopContainerElement *)((char *)this - 200), pItem);
  ((void (__fastcall *)(CCoSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,ElementHelpers::ElementCompare> *, _QWORD))this->_rgChildElements._parray[6].ptr_)(
    &this->_rgChildElements,
    *(_QWORD *)(*(_QWORD *)&this[-1]._metrics.closeButtonMetrics.restMetrics.clrBorder
              + 8LL * *(_QWORD *)&this[-1]._metrics.closeButtonMetrics.restMetrics.plateOpacity
              - 8));
  if ( ptr && spAnimationCoordinator.ptr_ )
  {
    spAnimationCoordinator.ptr_->BeginAnimation(spAnimationCoordinator.ptr_);
    ptr->SetAnimationCoordinator(ptr, 0LL);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spAnimationRoot);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimationCoordinator);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
