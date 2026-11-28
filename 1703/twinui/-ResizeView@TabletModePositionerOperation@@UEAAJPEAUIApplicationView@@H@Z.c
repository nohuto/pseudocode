/*
 * XREFs of ?ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z @ 0x180465290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804643F0 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?FindAdjacentItem@TabletModePositionerOperation@@AEAAJPEAUIAppLayoutItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180464E9C (-FindAdjacentItem@TabletModePositionerOperation@@AEAAJPEAUIAppLayoutItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE3D8 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804E2A8C (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E306C (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804E3390 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::ResizeView(
        TabletModePositionerOperation *this,
        IApplicationView *view,
        int viewWidth)
{
  TabletModePositionerOperation *v3; // rdi
  unsigned __int64 v6; // r15
  HRESULT CurrentApartmentId; // r14d
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *parrayT; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  HRESULT v13; // eax
  const _GUID *v14; // r8
  HRESULT AdjacentItem; // eax
  unsigned int v16; // edx
  int v17; // eax
  int left; // edi
  int right; // esi
  int v20; // ebx
  int v21; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> adjacentItemBuilder; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> viewItem; // [rsp+38h] [rbp-41h] BYREF
  int v25; // [rsp+40h] [rbp-39h]
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> viewItemBuilder; // [rsp+48h] [rbp-31h] BYREF
  Geometry::CRect viewItemRect; // [rsp+50h] [rbp-29h] BYREF
  Geometry::CRect emptyRect; // [rsp+60h] [rbp-19h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+70h] [rbp-9h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = (TabletModePositionerOperation *)((char *)this - 160);
  *(_QWORD *)&viewItemRect.left = view;
  v25 = viewWidth;
  v6 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModePositionerOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1> & -(__int64)(this != (TabletModePositionerOperation *)160);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&adjacentItemBuilder);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( LODWORD(adjacentItemBuilder.ptr_) != *(_DWORD *)(v6 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v8 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, 0LL, 0);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xFAu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      v8);
    goto LABEL_30;
  }
  viewItem.ptr_ = 0LL;
  parrayT = this[-1]._rgAnimationData._parrayT;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewItem);
  v11 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, IApplicationView *, Microsoft::WRL::ComPtr<IAppLayoutItem> *, _QWORD))parrayT->ptr_[17].__vftable)(
          parrayT,
          view,
          &viewItem,
          0LL);
  v9 = v11;
  if ( v11 >= 0 )
  {
    if ( !((unsigned int (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *))this[-1]._rgAnimationData._parrayT->ptr_[6].__vftable)(this[-1]._rgAnimationData._parrayT) )
    {
      viewItemBuilder.ptr_ = 0LL;
      v13 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(
              &viewItem,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> >)&viewItemBuilder);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x107u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          v13);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemBuilder);
        goto LABEL_29;
      }
      adjacentItemBuilder.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentItemBuilder);
      AdjacentItem = TabletModePositionerOperation::FindAdjacentItem(
                       v3,
                       viewItem.ptr_,
                       v14,
                       (void **)&adjacentItemBuilder.ptr_);
      v9 = AdjacentItem;
      if ( AdjacentItem < 0 )
      {
        v16 = 265;
LABEL_26:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v16,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          AdjacentItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentItemBuilder);
        goto LABEL_27;
      }
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, LAYOUT_ENVIRONMENT_DETAILS *))this[-1]._rgAnimationData._parrayT->ptr_[3].__vftable)(
        this[-1]._rgAnimationData._parrayT,
        &layoutEnv);
      v17 = adjacentItemBuilder.ptr_->GetMinWidth(adjacentItemBuilder.ptr_, &layoutEnv);
      left = layoutEnv.rcWorkArea.left;
      right = layoutEnv.rcWorkArea.right;
      v20 = v17;
      v21 = ImmersiveApplicationLayout::ComputeGutterWidth(&layoutEnv);
      if ( v20 + v25 + v21 > right - left )
      {
        AdjacentItem = CAppLayoutOperation::_MakeViewFullScreen(
                         (CAppLayoutOperation *)&this[-1]._spTempAppVisuals,
                         *(IApplicationView **)&viewItemRect.left,
                         ALAT_EVICT_GENERIC);
        v9 = AdjacentItem;
        if ( AdjacentItem < 0 )
        {
          v16 = 287;
          goto LABEL_26;
        }
      }
      else
      {
        viewItemRect = 0LL;
        viewItem.ptr_->GetRect(viewItem.ptr_, ALRT_LAYOUT, &viewItemRect);
        viewItemRect.right = viewItemRect.left + v25;
        viewItemBuilder.ptr_->SetRect(viewItemBuilder.ptr_, ALRT_LAYOUT, &viewItemRect);
        *(_QWORD *)&emptyRect.left = 0LL;
        *(_QWORD *)&emptyRect.right = 0LL;
        adjacentItemBuilder.ptr_->SetRect(adjacentItemBuilder.ptr_, ALRT_LAYOUT, &emptyRect);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentItemBuilder);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemBuilder);
    }
    LODWORD(this[-1]._rgOpItems._celemCapacity) = 1;
    v11 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, None);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v9 = 0;
      goto LABEL_29;
    }
    v12 = 292;
    goto LABEL_23;
  }
  v12 = 254;
LABEL_23:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    v11);
LABEL_29:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewItem);
LABEL_30:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return v9;
}
