/*
 * XREFs of ?SwitchBack@BackOperation@@UEAAJPEAUIApplicationView@@W4BackOperationFlags@@@Z @ 0x180464290
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804E2A8C (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E306C (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804E3390 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall BackOperation::SwitchBack(BackOperation *this, IApplicationView *view, BackOperationFlags flags)
{
  Microsoft::WRL::ComPtr<IImmersiveApplication> *p_spTargetApp; // r13
  unsigned __int64 v6; // rsi
  HRESULT CurrentApartmentId; // ebx
  int v8; // eax
  int v9; // edi
  HRESULT v10; // r9d
  unsigned int v11; // edx
  int v12; // ebp
  HRESULT ViewFullScreen; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+60h] [rbp+8h] BYREF
  BackOperationFlags v17; // [rsp+70h] [rbp+18h]

  v17 = flags;
  p_spTargetApp = &this[-1]._spTargetApp;
  v6 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IBackOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1> & -(__int64)(this != (BackOperation *)160);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( pdwAptId != *(_DWORD *)(v6 + 40) )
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
    v10 = v8;
    v11 = 55;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\tabletmode\\lib\\backoperation.cpp",
      v10);
    goto LABEL_20;
  }
  v12 = 589889;
  if ( (v17 & 1) != 0 )
  {
    ViewFullScreen = CAppLayoutOperation::_MakeViewFullScreen(
                       (CAppLayoutOperation *)&p_spTargetApp[2],
                       view,
                       ALAT_EVICT_BACK);
    v9 = ViewFullScreen;
    if ( ViewFullScreen < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x47u,
        "shell\\twinui\\tabletmode\\lib\\backoperation.cpp",
        ViewFullScreen);
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(
      (Microsoft::WRL::ComPtr<IApplicationView> *)&p_spTargetApp[9],
      (IAppLayoutItem *)view);
    v12 = 589891;
  }
  v9 = 0;
LABEL_16:
  if ( v9 < 0 )
  {
    v10 = v9;
    v11 = 58;
    goto LABEL_18;
  }
  CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, None);
  v9 = 0;
  LODWORD(this[-1]._rgOpItems._celemCapacity) = v12;
LABEL_20:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return (unsigned int)v9;
}
