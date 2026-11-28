/*
 * XREFs of ?SwitchToCustomLayout@TabletModePositionerOperation@@UEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x1804655B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E1A94 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804E2A8C (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804E3390 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::SwitchToCustomLayout(
        TabletModePositionerOperation *this,
        IAppLayout *appLayout,
        SwitchToCustomLayoutFlags flags)
{
  char v5; // r12
  unsigned __int64 v6; // r14
  HRESULT CurrentApartmentId; // esi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 celem; // rbx
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *parrayT; // rbx
  IAppLayoutItem *ptr; // rbx
  HRESULT v14; // eax
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> item; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> appLayoutEnum; // [rsp+40h] [rbp-39h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+50h] [rbp-29h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v5 = flags;
  v6 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModePositionerOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1> & -(__int64)(this != (TabletModePositionerOperation *)160);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&view);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( LODWORD(view.ptr_) != *(_DWORD *)(v6 + 40) )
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
  v8 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, appLayout, 0);
  v9 = v8;
  if ( v8 >= 0 )
  {
    appLayoutEnum.ptr_ = 0LL;
    celem = this[-1]._rgAnimationData._celem;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayoutEnum);
    v11 = (*(__int64 (__fastcall **)(unsigned __int64, Microsoft::WRL::ComPtr<IAppLayoutItemEnum> *))(*(_QWORD *)celem + 112LL))(
            celem,
            &appLayoutEnum);
    if ( v11 >= 0 )
    {
      while ( appLayoutEnum.ptr_->GetNextItem(appLayoutEnum.ptr_, ALIT_APP, &aleItem) >= 0 )
      {
        if ( !((unsigned int (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, IApplicationView *))this[-1]._rgAnimationData._parrayT->ptr_[21].__vftable)(
                this[-1]._rgAnimationData._parrayT,
                aleItem.pView) )
          CAppLayoutOperation::_AddAnimationData(
            (CAppLayoutOperation *)&this[-1]._spTempAppVisuals,
            aleItem.pView,
            (APP_LAYOUT_ANIMATION_TYPE)((v5 & 1) != 0 ? ALAT_EVICT_BACK : ALAT_EVICT_GENERIC));
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xB8u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
        v11);
    }
    LODWORD(this[-1]._rgOpItems._celemCapacity) = 1;
    if ( (v5 & 1) != 0 )
    {
      LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x40u;
      if ( (v5 & 2) == 0 )
      {
        item.ptr_ = 0LL;
        view.ptr_ = 0LL;
        parrayT = this[-1]._rgAnimationData._parrayT;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
        if ( ((int (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IAppLayoutItem> *))parrayT->ptr_[12].__vftable)(
               parrayT,
               0LL,
               1LL,
               &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
               &item) >= 0 )
        {
          ptr = item.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
          v14 = ptr->GetView(ptr, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_);
          if ( v14 >= 0 )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::operator=(
              (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this[-1]._rgOpItems._celem,
              (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&view);
            LODWORD(this[-1]._rgOpItems._celemCapacity) |= 2u;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xD4u,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
              v14);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
      }
    }
    if ( (v5 & 4) == 0 )
    {
      LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x10000u;
      if ( (v5 & 1) != 0 )
        LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x80000u;
    }
    CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, None);
    v9 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayoutEnum);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB4u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      v8);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return v9;
}
