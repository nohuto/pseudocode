/*
 * XREFs of ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x1804649C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z @ 0x180464678 (-AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP.c)
 *     ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z @ 0x180464F4C (-GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIAppli.c)
 *     ?IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z @ 0x1804650F4 (-IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE3D8 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804E2A8C (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804E3390 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall TabletModePositionerOperation::CreateSanitizedLayout(
        TabletModePositionerOperation *this,
        IApplicationView *topView,
        IApplicationView *foregroundView,
        IObjectArray *snappedViewArray,
        CreateSanitizedLayoutFlags flags)
{
  unsigned __int64 v9; // r13
  HRESULT CurrentApartmentId; // r14d
  HRESULT v11; // eax
  unsigned int v12; // esi
  unsigned int v13; // edx
  TabletModePositionerOperation *v14; // rcx
  HRESULT v15; // eax
  unsigned int v16; // edx
  Microsoft::WRL::ComPtr<IApplicationView> *p_leftView; // rcx
  Microsoft::WRL::ComPtr<IApplicationView> *p_view; // rcx
  IApplicationView *ptr; // rdi
  HRESULT v20; // eax
  unsigned int v21; // edx
  IApplicationView *v22; // rbx
  int right; // ecx
  int v24; // eax
  int v25; // eax
  HRESULT v26; // eax
  unsigned int v27; // edx
  HRESULT v28; // eax
  Microsoft::WRL::ComPtr<IApplicationView> rightView; // [rsp+30h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> leftView; // [rsp+38h] [rbp-59h] BYREF
  unsigned int count; // [rsp+40h] [rbp-51h] BYREF
  tagRECT view; // [rsp+48h] [rbp-49h] OVERLAPPED BYREF
  Geometry::CRect rightRect; // [rsp+58h] [rbp-39h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+68h] [rbp-29h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+57h]

  v9 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModePositionerOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1> & -(__int64)(this != (TabletModePositionerOperation *)160);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v9 + 0x2C)) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&view);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( view.left != *(_DWORD *)(v9 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v9) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v11 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, 0LL, 0);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 75;
LABEL_24:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      v11);
    goto LABEL_56;
  }
  ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, __int64))this[-1]._rgAnimationData._parrayT->ptr_[31].__vftable)(
    this[-1]._rgAnimationData._parrayT,
    7LL);
  v11 = snappedViewArray->GetCount(snappedViewArray, &count);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 81;
    goto LABEL_24;
  }
  if ( foregroundView && !TabletModePositionerOperation::IsViewInArray(v14, foregroundView, snappedViewArray) )
  {
    v11 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, IApplicationView *, _QWORD, _QWORD))this[-1]._rgAnimationData._parrayT->ptr_[27].__vftable)(
            this[-1]._rgAnimationData._parrayT,
            foregroundView,
            0LL,
            0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 87;
      goto LABEL_24;
    }
    goto LABEL_54;
  }
  if ( topView && !TabletModePositionerOperation::IsViewInArray(v14, topView, snappedViewArray) )
  {
    v11 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, IApplicationView *, _QWORD, _QWORD))this[-1]._rgAnimationData._parrayT->ptr_[27].__vftable)(
            this[-1]._rgAnimationData._parrayT,
            topView,
            0LL,
            0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 93;
      goto LABEL_24;
    }
    goto LABEL_54;
  }
  if ( !count )
  {
    v11 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, _QWORD, _QWORD, _QWORD))this[-1]._rgAnimationData._parrayT->ptr_[28].__vftable)(
            this[-1]._rgAnimationData._parrayT,
            0LL,
            0LL,
            0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 98;
      goto LABEL_24;
    }
    goto LABEL_54;
  }
  if ( count != 1 )
  {
    leftView.ptr_ = 0LL;
    rightView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightView);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&leftView);
    if ( TabletModePositionerOperation::GetLeftAndRightSnappedViews(
           (TabletModePositionerOperation *)((char *)this - 160),
           snappedViewArray,
           &leftView.ptr_,
           &rightView.ptr_) >= 0 )
    {
      ptr = leftView.ptr_;
      view = 0LL;
      v20 = leftView.ptr_->GetExtendedFramePosition(leftView.ptr_, &view);
      v12 = v20;
      if ( v20 < 0 )
      {
        v21 = 118;
LABEL_43:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v21,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          v20);
LABEL_49:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightView);
        p_leftView = &leftView;
        goto LABEL_50;
      }
      v22 = rightView.ptr_;
      rightRect = 0LL;
      v20 = rightView.ptr_->GetExtendedFramePosition(rightView.ptr_, &rightRect);
      v12 = v20;
      if ( v20 < 0 )
      {
        v21 = 120;
        goto LABEL_43;
      }
      right = view.right;
      v24 = rightRect.left - view.right;
      if ( rightRect.left - view.right > 0 )
      {
        view.right += v24 / 2;
        rightRect.left = v24 / 2 + right;
      }
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, LAYOUT_ENVIRONMENT_DETAILS *))this[-1]._rgAnimationData._parrayT->ptr_[3].__vftable)(
        this[-1]._rgAnimationData._parrayT,
        &layoutEnv);
      v25 = ImmersiveApplicationLayout::ComputeGutterWidth(&layoutEnv);
      view.right += v25 / -2;
      rightRect.left = v25 + view.right;
      v20 = TabletModePositionerOperation::AddViewToNewLayout(
              (TabletModePositionerOperation *)((char *)this - 160),
              ptr,
              &view,
              ALIL_LEFT);
      v12 = v20;
      if ( v20 < 0 )
      {
        v21 = 139;
        goto LABEL_43;
      }
      v20 = TabletModePositionerOperation::AddViewToNewLayout(
              (TabletModePositionerOperation *)((char *)this - 160),
              v22,
              &rightRect,
              ALIL_RIGHT);
      v12 = v20;
      if ( v20 < 0 )
      {
        v21 = 140;
        goto LABEL_43;
      }
LABEL_52:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightView);
      p_view = &leftView;
      goto LABEL_53;
    }
    *(_QWORD *)&view.left = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    v26 = snappedViewArray->GetAt(snappedViewArray, 0, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view);
    v12 = v26;
    if ( v26 >= 0 )
    {
      v26 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, _QWORD, _QWORD, _QWORD))this[-1]._rgAnimationData._parrayT->ptr_[27].__vftable)(
              this[-1]._rgAnimationData._parrayT,
              *(_QWORD *)&view.left,
              0LL,
              0LL);
      v12 = v26;
      if ( v26 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        goto LABEL_52;
      }
      v27 = 147;
    }
    else
    {
      v27 = 146;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v27,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    goto LABEL_49;
  }
  *(_QWORD *)&view.left = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  v15 = snappedViewArray->GetAt(snappedViewArray, 0, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view);
  v12 = v15;
  if ( v15 < 0 )
  {
    v16 = 104;
LABEL_30:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      v15);
    p_leftView = (Microsoft::WRL::ComPtr<IApplicationView> *)&view;
LABEL_50:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_leftView);
    goto LABEL_56;
  }
  v15 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, _QWORD, _QWORD, _QWORD))this[-1]._rgAnimationData._parrayT->ptr_[27].__vftable)(
          this[-1]._rgAnimationData._parrayT,
          *(_QWORD *)&view.left,
          0LL,
          0LL);
  v12 = v15;
  if ( v15 < 0 )
  {
    v16 = 105;
    goto LABEL_30;
  }
  p_view = (Microsoft::WRL::ComPtr<IApplicationView> *)&view;
LABEL_53:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_view);
LABEL_54:
  LODWORD(this[-1]._rgOpItems._celemCapacity) = (8 * (flags & 1)) | 1;
  v28 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, None);
  v12 = v28;
  if ( v28 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9Au,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      v28);
LABEL_56:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
  return v12;
}
