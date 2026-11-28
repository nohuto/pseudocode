/*
 * XREFs of ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x18042AE40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z @ 0x18042AB58 (-AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP.c)
 *     ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z @ 0x18042B458 (-GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIAppli.c)
 *     ?IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z @ 0x18042B5F4 (-IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476E38 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804A6A78 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804A73C8 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804AEA78 (-GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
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
  HRESULT ViewLayoutBehaviorFlags; // eax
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
  APP_LAYOUT_ITEM_BEHAVIOR_FLAGS viewFlags; // [rsp+30h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> rightView; // [rsp+38h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> leftView; // [rsp+40h] [rbp-51h] BYREF
  unsigned int count; // [rsp+48h] [rbp-49h] BYREF
  tagRECT view; // [rsp+50h] [rbp-41h] OVERLAPPED BYREF
  Geometry::CRect rightRect; // [rsp+60h] [rbp-31h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+70h] [rbp-21h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+57h]

  v9 = (unsigned __int64)&this->_spunkSite & -(__int64)(this != (TabletModePositionerOperation *)176);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v9 + 0x2C)) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&viewFlags);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( viewFlags != *(_DWORD *)(v9 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v9) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  ViewLayoutBehaviorFlags = CAppLayoutOperation::_VerifyAndPrepareLayout(
                              (CAppLayoutOperation *)&this[-1]._spTargetView,
                              0LL,
                              0);
  v12 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v13 = 78;
LABEL_28:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      ViewLayoutBehaviorFlags);
    goto LABEL_64;
  }
  ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, __int64))this[-1]._rgAnimationData._parrayT->ptr_[33].__vftable)(
    this[-1]._rgAnimationData._parrayT,
    7LL);
  ViewLayoutBehaviorFlags = snappedViewArray->GetCount(snappedViewArray, &count);
  v12 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v13 = 84;
    goto LABEL_28;
  }
  if ( foregroundView && !TabletModePositionerOperation::IsViewInArray(v14, foregroundView, snappedViewArray) )
  {
    ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(foregroundView, &viewFlags);
    v12 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 90;
      goto LABEL_28;
    }
    ViewLayoutBehaviorFlags = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, IApplicationView *, _QWORD, _QWORD, _QWORD))this[-1]._rgAnimationData._parrayT->ptr_[29].__vftable)(
                                this[-1]._rgAnimationData._parrayT,
                                foregroundView,
                                0LL,
                                (unsigned int)viewFlags,
                                0LL);
    v12 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 91;
      goto LABEL_28;
    }
    goto LABEL_62;
  }
  if ( topView && !TabletModePositionerOperation::IsViewInArray(v14, topView, snappedViewArray) )
  {
    ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(topView, &viewFlags);
    v12 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 97;
      goto LABEL_28;
    }
    ViewLayoutBehaviorFlags = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, IApplicationView *, _QWORD, _QWORD, _QWORD))this[-1]._rgAnimationData._parrayT->ptr_[29].__vftable)(
                                this[-1]._rgAnimationData._parrayT,
                                topView,
                                0LL,
                                (unsigned int)viewFlags,
                                0LL);
    v12 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 98;
      goto LABEL_28;
    }
    goto LABEL_62;
  }
  if ( !count )
  {
    ViewLayoutBehaviorFlags = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, _QWORD, _QWORD, _QWORD))this[-1]._rgAnimationData._parrayT->ptr_[30].__vftable)(
                                this[-1]._rgAnimationData._parrayT,
                                0LL,
                                0LL,
                                0LL);
    v12 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 103;
      goto LABEL_28;
    }
    goto LABEL_62;
  }
  if ( count != 1 )
  {
    leftView.ptr_ = 0LL;
    rightView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightView);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&leftView);
    if ( TabletModePositionerOperation::GetLeftAndRightSnappedViews(
           (TabletModePositionerOperation *)((char *)this - 176),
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
        v21 = 126;
LABEL_49:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v21,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          v20);
LABEL_57:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightView);
        p_leftView = &leftView;
        goto LABEL_58;
      }
      v22 = rightView.ptr_;
      rightRect = 0LL;
      v20 = rightView.ptr_->GetExtendedFramePosition(rightView.ptr_, &rightRect);
      v12 = v20;
      if ( v20 < 0 )
      {
        v21 = 128;
        goto LABEL_49;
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
              (TabletModePositionerOperation *)((char *)this - 176),
              ptr,
              &view,
              ALIL_LEFT);
      v12 = v20;
      if ( v20 < 0 )
      {
        v21 = 147;
        goto LABEL_49;
      }
      v20 = TabletModePositionerOperation::AddViewToNewLayout(
              (TabletModePositionerOperation *)((char *)this - 176),
              v22,
              &rightRect,
              ALIL_RIGHT);
      v12 = v20;
      if ( v20 < 0 )
      {
        v21 = 148;
        goto LABEL_49;
      }
LABEL_60:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightView);
      p_view = &leftView;
      goto LABEL_61;
    }
    *(_QWORD *)&view.left = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    v26 = snappedViewArray->GetAt(snappedViewArray, 0, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view);
    v12 = v26;
    if ( v26 >= 0 )
    {
      v26 = GetViewLayoutBehaviorFlags(*(IApplicationView **)&view.left, &viewFlags);
      v12 = v26;
      if ( v26 >= 0 )
      {
        v26 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, _QWORD, _QWORD, _QWORD, _QWORD))this[-1]._rgAnimationData._parrayT->ptr_[29].__vftable)(
                this[-1]._rgAnimationData._parrayT,
                *(_QWORD *)&view.left,
                0LL,
                (unsigned int)viewFlags,
                0LL);
        v12 = v26;
        if ( v26 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
          goto LABEL_60;
        }
        v27 = 158;
      }
      else
      {
        v27 = 157;
      }
    }
    else
    {
      v27 = 154;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v27,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    goto LABEL_57;
  }
  *(_QWORD *)&view.left = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  v15 = snappedViewArray->GetAt(snappedViewArray, 0, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view);
  v12 = v15;
  if ( v15 < 0 )
  {
    v16 = 109;
LABEL_36:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      v15);
    p_leftView = (Microsoft::WRL::ComPtr<IApplicationView> *)&view;
LABEL_58:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_leftView);
    goto LABEL_64;
  }
  v15 = GetViewLayoutBehaviorFlags(*(IApplicationView **)&view.left, &viewFlags);
  v12 = v15;
  if ( v15 < 0 )
  {
    v16 = 112;
    goto LABEL_36;
  }
  v15 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, _QWORD, _QWORD, _QWORD, _QWORD))this[-1]._rgAnimationData._parrayT->ptr_[29].__vftable)(
          this[-1]._rgAnimationData._parrayT,
          *(_QWORD *)&view.left,
          0LL,
          (unsigned int)viewFlags,
          0LL);
  v12 = v15;
  if ( v15 < 0 )
  {
    v16 = 113;
    goto LABEL_36;
  }
  p_view = (Microsoft::WRL::ComPtr<IApplicationView> *)&view;
LABEL_61:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_view);
LABEL_62:
  LODWORD(this[-1]._rgOpItems._celemCapacity) = 8 * (flags & 1) + 1;
  v28 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)&this[-1]._spTargetView, None);
  v12 = v28;
  if ( v28 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA5u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      v28);
LABEL_64:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
  return v12;
}
