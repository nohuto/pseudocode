/*
 * XREFs of ?NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z @ 0x1800D7660
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800D51E0 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z @ 0x1800BBAC0 (-UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z.c)
 *     ?_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D73E8 (-_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAP.c)
 *     ??$As@UIMultitaskingViewElementRoot@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElementRoot@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9B14 (--$As@UIMultitaskingViewElementRoot@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV.c)
 *     ?NavigateToItem@CSwitchItemGrid@@UEAAJPEAUIUnknown@@@Z @ 0x1800DA9B0 (-NavigateToItem@CSwitchItemGrid@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::NavigateToItem(
        CMultitaskingViewFrame *this,
        MultitaskingViewControlFlags control,
        IUnknown *punkItem)
{
  void (__fastcall *UpdateElementState)(IMultitaskingViewElementRoot *, ElementStateFlags, ElementStateFlags); // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT (__fastcall *NavigateToItem)(ISwitchItemGrid *, IUnknown *); // rax
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElementRoot> spRoot; // [rsp+28h] [rbp-18h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<ISwitchItemGrid> spGridElement; // [rsp+68h] [rbp+28h] BYREF

  if ( control == Telemetry )
  {
    v11.ptr_ = (IAppLayoutItem *)this->_spThumbnailFactory.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      &batch,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v11,
      &GUID_NULL,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v11);
    spRoot.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewElementRoot>(
      &this->_spRootElement,
      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElementRoot> >)&spRoot);
    UpdateElementState = spRoot.ptr_->UpdateElementState;
    if ( (char *)UpdateElementState == (char *)CMultitaskingViewFrameElement::UpdateElementState )
      CMultitaskingViewFrameElement::UpdateElementState(
        (CMultitaskingViewFrameElement *)spRoot.ptr_,
        Telemetry,
        Telemetry);
    else
      UpdateElementState(spRoot.ptr_, Telemetry, Telemetry);
    spGridElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridElement);
    v6 = CMultitaskingViewFrame::_SetFocusToControl(
           this,
           Telemetry,
           &GUID_32fb1eed_1f54_4f39_8ace_bc73caac51e2,
           (void **)&spGridElement.ptr_);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x247u,
        "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
        v6);
    }
    else
    {
      NavigateToItem = spGridElement.ptr_->NavigateToItem;
      if ( (char *)NavigateToItem == (char *)CSwitchItemGrid::NavigateToItem )
        v9 = CSwitchItemGrid::NavigateToItem((CSwitchItemGrid *)spGridElement.ptr_, punkItem);
      else
        v9 = NavigateToItem(spGridElement.ptr_, punkItem);
      v7 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x248u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridElement);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRoot);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  }
  else
  {
    v7 = -2147467263;
    wil::details::in1diag3::Return_Hr(retaddr, 0x23Cu, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", -2147467263);
  }
  return v7;
}
