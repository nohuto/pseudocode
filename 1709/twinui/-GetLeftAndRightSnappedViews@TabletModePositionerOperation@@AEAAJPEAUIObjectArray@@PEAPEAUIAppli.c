/*
 * XREFs of ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z @ 0x18042B458
 * Callers:
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x18042AE40 (-CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x1803F10B8 (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::GetLeftAndRightSnappedViews(
        TabletModePositionerOperation *this,
        IObjectArray *snappedViewArray,
        IApplicationView **leftSnappedView,
        IApplicationView **rightSnappedView)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // edi
  HRESULT v10; // eax
  int v11; // eax
  Microsoft::WRL::ComPtr<IApplicationView> view2; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view1; // [rsp+38h] [rbp-40h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+30h]

  *leftSnappedView = 0LL;
  *rightSnappedView = 0LL;
  this->_spAppLayoutNew.ptr_->GetLayoutEnv(this->_spAppLayoutNew.ptr_, &layoutEnv);
  view1.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
  v7 = snappedViewArray->GetAt(snappedViewArray, 0, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view1);
  v8 = v7;
  if ( v7 >= 0 )
  {
    view2.ptr_ = 0LL;
    v9 = SnapLayoutHelpers::DetermineSnapRegionForView(view1.ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view2);
    v10 = snappedViewArray->GetAt(snappedViewArray, 1u, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view2);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x15Cu,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
        v10);
LABEL_13:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view2);
      goto LABEL_14;
    }
    v11 = SnapLayoutHelpers::DetermineSnapRegionForView(view2.ptr_);
    if ( v9 == 8 )
    {
      if ( v11 == 4 )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view1);
        *leftSnappedView = view1.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view2);
        *rightSnappedView = view2.ptr_;
LABEL_11:
        v8 = 0;
        goto LABEL_13;
      }
    }
    else if ( v9 == 4 && v11 == 8 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view1);
      *rightSnappedView = view1.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view2);
      *leftSnappedView = view2.ptr_;
      goto LABEL_11;
    }
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x16Cu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      -2147024809);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x157u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    v7);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view1);
  return v8;
}
