/*
 * XREFs of ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x1800D7790
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800D51E0 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z @ 0x1800BBAC0 (-UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z.c)
 *     ?_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D73E8 (-_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAP.c)
 *     ??$As@UIMultitaskingViewElementRoot@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElementRoot@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9B14 (--$As@UIMultitaskingViewElementRoot@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D9BAC (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800DB280 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?GetChildFocus@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x1800E9310 (-GetChildFocus@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Mic.c)
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800E9360 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::Navigate(
        CMultitaskingViewFrame *this,
        MultitaskingViewControlFlags control,
        unsigned int navDir)
{
  void (__fastcall *UpdateElementState)(IMultitaskingViewElementRoot *, ElementStateFlags, ElementStateFlags); // rax
  HRESULT v7; // eax
  unsigned int v8; // edi
  IMultitaskingViewElement_vtbl *v9; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *GetChildFocus)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *); // rax
  IMultitaskingViewElement *ptr; // rcx
  __int64 v12; // r9
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *Navigate)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *, IMultitaskingViewElement *, unsigned int, NavigationType); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v14; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *p_result; // rcx
  void (__fastcall *SetChildFocus)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v18; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v19; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spCurChildFocus; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElementRoot> spRoot; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+40h] [rbp-20h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spNewChildFocus; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spFocusElement; // [rsp+98h] [rbp+38h] BYREF

  spNewChildFocus.ptr_ = (IMultitaskingViewElement *)this->_spThumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spNewChildFocus);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&spNewChildFocus,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&spNewChildFocus);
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
  spFocusElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spFocusElement);
  v7 = CMultitaskingViewFrame::_SetFocusToControl(
         this,
         control,
         &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
         (void **)&spFocusElement.ptr_);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x208u,
      "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      v7);
    goto LABEL_17;
  }
  spNewChildFocus.ptr_ = 0LL;
  v9 = spFocusElement.ptr_->__vftable;
  if ( navDir - 7 <= 1 )
  {
    v18 = v9->Navigate(spFocusElement.ptr_, &result, 0LL, navDir, Mouse);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&spNewChildFocus, v18);
    p_result = &result;
    goto LABEL_12;
  }
  GetChildFocus = v9->GetChildFocus;
  if ( (char *)GetChildFocus == (char *)CMultitaskingViewElementBase::GetChildFocus )
    CMultitaskingViewElementBase::GetChildFocus((CMultitaskingViewElementBase *)spFocusElement.ptr_, &spCurChildFocus);
  else
    GetChildFocus(spFocusElement.ptr_, &spCurChildFocus);
  ptr = spFocusElement.ptr_;
  v12 = navDir;
  Navigate = spFocusElement.ptr_->Navigate;
  if ( spCurChildFocus.ptr_ )
  {
    if ( (char *)Navigate == (char *)CMultitaskingViewElementBase::Navigate )
      v14 = CMultitaskingViewElementBase::Navigate(
              (CMultitaskingViewElementBase *)spFocusElement.ptr_,
              &result,
              spCurChildFocus.ptr_,
              navDir,
              Mouse);
    else
      v14 = Navigate(spFocusElement.ptr_, &result, spCurChildFocus.ptr_, navDir, Mouse);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&spNewChildFocus, v14);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
    if ( spNewChildFocus.ptr_ )
      goto LABEL_11;
    if ( control != Telemetry || navDir - 5 > 1 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&spNewChildFocus, &spCurChildFocus);
      goto LABEL_11;
    }
    ptr = spFocusElement.ptr_;
    v12 = (unsigned int)(navDir != 5) + 7;
    Navigate = spFocusElement.ptr_->Navigate;
  }
  v19 = (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)((__int64 (__fastcall *)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *, _QWORD, __int64))Navigate)(
                                                              ptr,
                                                              &result,
                                                              0LL,
                                                              v12);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&spNewChildFocus, v19);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
LABEL_11:
  p_result = &spCurChildFocus;
LABEL_12:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(p_result);
  if ( spNewChildFocus.ptr_ )
  {
    SetChildFocus = spFocusElement.ptr_->SetChildFocus;
    if ( (char *)SetChildFocus == (char *)CSwitchItemGrid::SetChildFocus )
      CSwitchItemGrid::SetChildFocus((CSwitchItemGrid *)spFocusElement.ptr_, spNewChildFocus.ptr_);
    else
      SetChildFocus(spFocusElement.ptr_, spNewChildFocus.ptr_);
    v8 = 0;
  }
  else
  {
    v8 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spNewChildFocus);
LABEL_17:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spFocusElement);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRoot);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  return v8;
}
