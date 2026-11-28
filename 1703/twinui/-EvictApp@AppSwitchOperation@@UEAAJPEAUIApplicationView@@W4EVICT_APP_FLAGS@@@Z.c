/*
 * XREFs of ?EvictApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x1804620C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?QueryEvictApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180462608 (-QueryEvictApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804E2A8C (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804E3390 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall AppSwitchOperation::EvictApp(
        AppSwitchOperation *this,
        IApplicationView *view,
        EVICT_APP_FLAGS flags)
{
  AppSwitchOperation *v3; // r12
  unsigned __int64 v6; // r14
  HRESULT CurrentApartmentId; // esi
  HRESULT EvictApp; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *parrayT; // rbx
  IAppLayoutItem *ptr; // rbx
  void *retaddr; // [rsp+68h] [rbp+38h]
  Microsoft::WRL::ComPtr<IApplicationView> newForegroundView; // [rsp+70h] [rbp+40h] BYREF
  IApplicationView *v16; // [rsp+78h] [rbp+48h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> item; // [rsp+88h] [rbp+58h] BYREF

  v16 = view;
  v3 = (AppSwitchOperation *)((char *)this - 160);
  v6 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1> & -(__int64)(this != (AppSwitchOperation *)160);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&newForegroundView);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( LODWORD(newForegroundView.ptr_) != *(_DWORD *)(v6 + 40) )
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
  EvictApp = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, 0LL, 0);
  v9 = EvictApp;
  if ( EvictApp < 0 )
  {
    v10 = 139;
LABEL_30:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      EvictApp);
    goto LABEL_32;
  }
  EvictApp = AppSwitchOperation::QueryEvictApp(v3, v16, flags);
  v9 = EvictApp;
  if ( EvictApp < 0 )
  {
    v10 = 142;
    goto LABEL_30;
  }
  LODWORD(this[-1]._rgOpItems._celemCapacity) = 1;
  if ( (flags & 1) != 0 )
    LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x80040u;
  if ( (flags & 4) != 0 )
    LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x20u;
  if ( (flags & 8) == 0 )
    LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x10000u;
  if ( (flags & 2) == 0
    && ((unsigned int (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, __int64))this[-1]._rgAnimationData._parrayT->ptr_[10].__vftable)(
         this[-1]._rgAnimationData._parrayT,
         1LL)
    && (!((unsigned int (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, __int64))this[-1]._rgAnimationData._parrayT->ptr_[10].__vftable)(
           this[-1]._rgAnimationData._parrayT,
           4LL)
     || (flags & 4) != 0) )
  {
    item.ptr_ = 0LL;
    parrayT = this[-1]._rgAnimationData._parrayT;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
    if ( ((int (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IAppLayoutItem> *))parrayT->ptr_[12].__vftable)(
           parrayT,
           0LL,
           1LL,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           &item) >= 0 )
    {
      newForegroundView.ptr_ = 0LL;
      ptr = item.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newForegroundView);
      if ( ptr->GetView(ptr, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&newForegroundView.ptr_) >= 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(
          (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this[-1]._rgOpItems._celem,
          (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&newForegroundView);
        LODWORD(this[-1]._rgOpItems._celemCapacity) |= 2u;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newForegroundView);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
  }
  EvictApp = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, None);
  v9 = EvictApp;
  if ( EvictApp < 0 )
  {
    v10 = 188;
    goto LABEL_30;
  }
  v9 = 0;
LABEL_32:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return v9;
}
