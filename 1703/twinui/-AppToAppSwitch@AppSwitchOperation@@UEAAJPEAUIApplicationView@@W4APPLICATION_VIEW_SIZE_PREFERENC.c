/*
 * XREFs of ?AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180461ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z @ 0x1804622F4 (-QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREF.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804E2A8C (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804E3390 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall AppSwitchOperation::AppToAppSwitch(
        AppSwitchOperation *this,
        IApplicationView *sourceView,
        APPLICATION_VIEW_SIZE_PREFERENCE sourcePref,
        IApplicationView *targetView)
{
  AppSwitchOperation *v4; // r12
  unsigned __int64 v8; // rsi
  HRESULT CurrentApartmentId; // ebx
  HRESULT v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // edx
  APPLICATION_VIEW_SIZE_PREFERENCE v14; // [rsp+20h] [rbp-48h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  FinalizeLayoutFlags flags; // [rsp+70h] [rbp+8h] BYREF
  IApplicationView *v17; // [rsp+78h] [rbp+10h]

  v17 = sourceView;
  v4 = (AppSwitchOperation *)((char *)this - 160);
  v8 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1> & -(__int64)(this != (AppSwitchOperation *)160);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v8 + 0x2C)) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&flags);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( flags != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v10 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, 0LL, 0);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 115;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      v10);
    goto LABEL_17;
  }
  v10 = AppSwitchOperation::QueryAppToAppSwitch(v4, v17, sourcePref, targetView, v14, &flags);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 119;
    goto LABEL_15;
  }
  LODWORD(this[-1]._rgOpItems._celemCapacity) = 327699;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    (Microsoft::WRL::ComPtr<IApplicationView> *)&this[-1]._rgOpItems._celem,
    (IAppLayoutItem *)targetView);
  v10 = CAppLayoutOperation::_FinalizeLayout(
          (CAppLayoutOperation *)&this[-1]._spTempAppVisuals,
          (FinalizeLayoutFlags)(flags | 4));
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 129;
    goto LABEL_15;
  }
  v11 = 0;
LABEL_17:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return v11;
}
