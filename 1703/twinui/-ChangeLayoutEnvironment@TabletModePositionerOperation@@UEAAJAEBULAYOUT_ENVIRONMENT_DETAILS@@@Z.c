/*
 * XREFs of ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180464800
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804E2A8C (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804E2E58 (-_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804E3390 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::ChangeLayoutEnvironment(
        TabletModePositionerOperation *this,
        const LAYOUT_ENVIRONMENT_DETAILS *newLayoutEnv)
{
  unsigned __int64 v4; // rsi
  HRESULT CurrentApartmentId; // ebx
  int v6; // eax
  int v7; // edi
  HRESULT v8; // r9d
  unsigned int v9; // edx
  FinalizeLayoutFlags v10; // r12d
  unsigned int pdwAptId; // [rsp+20h] [rbp-68h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS oldLayoutEnv; // [rsp+28h] [rbp-60h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v4 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModePositionerOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1> & -(__int64)(this != (TabletModePositionerOperation *)160);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( pdwAptId != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v6 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, 0LL, 0);
  v7 = v6;
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(unsigned __int64, LAYOUT_ENVIRONMENT_DETAILS *))(*(_QWORD *)this[-1]._rgAnimationData._celem
                                                                           + 24LL))(
      this[-1]._rgAnimationData._celem,
      &oldLayoutEnv);
    v10 = None;
    if ( newLayoutEnv->rcWorkArea.right - newLayoutEnv->rcWorkArea.left == oldLayoutEnv.rcWorkArea.right
                                                                         - oldLayoutEnv.rcWorkArea.left
      && newLayoutEnv->rcWorkArea.bottom - newLayoutEnv->rcWorkArea.top == oldLayoutEnv.rcWorkArea.bottom
                                                                         - oldLayoutEnv.rcWorkArea.top
      && newLayoutEnv->scaleFactor == oldLayoutEnv.scaleFactor )
    {
      (*(void (__fastcall **)(_QWORD, const LAYOUT_ENVIRONMENT_DETAILS *))(**((_QWORD **)&this[-1]._spTempAppVisuals + 4)
                                                                         + 200LL))(
        *((_QWORD *)&this[-1]._spTempAppVisuals + 4),
        newLayoutEnv);
    }
    else
    {
      v10 = TraceLogging;
      v7 = CAppLayoutOperation::_HandleNormalLayoutEnvChange(
             (CAppLayoutOperation *)&this[-1]._spTempAppVisuals,
             newLayoutEnv);
      if ( v7 < 0 )
      {
LABEL_18:
        v8 = v7;
        v9 = 241;
        goto LABEL_19;
      }
    }
    v7 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)&this[-1]._spTempAppVisuals, v10);
    if ( v7 >= 0 )
    {
      LODWORD(this[-1]._rgOpItems._celemCapacity) = 33;
      v7 = 0;
      goto LABEL_20;
    }
    goto LABEL_18;
  }
  v8 = v6;
  v9 = 236;
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    v8);
LABEL_20:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return (unsigned int)v7;
}
