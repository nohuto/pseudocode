/*
 * XREFs of ?ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x180310540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetAncestorElementOfType@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@W4AnimationCoordinatorItemType@@@Z @ 0x18030059C (-GetAncestorElementOfType@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z @ 0x180310694 (-ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z.c)
 *     ?VirtualDesktopAddAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803142C8 (-VirtualDesktopAddAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@HAEBU_GUI.c)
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

  spAnimationRoot.ptr_ = (IMultitaskingViewElement *)this->_rgChildElements._parrayT;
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
    (IAppLayoutItem *)&this[-1]._metrics.closeButtonMetrics,
    v5);
  ptr = spAnimationRoot.ptr_;
  if ( spAnimationRoot.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimationCoordinator);
    Instance = VirtualDesktopAddAnimationCoordinator_CreateInstance(
                 (ISwitchThumbnailFactory *)this->_rgChildElements._parrayT,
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
  CVirtualDesktopContainerElement::ItemAddedInternal((CVirtualDesktopContainerElement *)((char *)this - 208), pItem);
  (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)&this->gap8 + 48LL))(
    &this->gap8,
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
