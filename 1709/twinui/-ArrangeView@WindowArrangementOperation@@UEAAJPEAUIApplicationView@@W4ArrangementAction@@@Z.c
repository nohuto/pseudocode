/*
 * XREFs of ?ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ArrangementAction@@@Z @ 0x180429090
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x1804291EC (-QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PE.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804A6A78 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804A73C8 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall WindowArrangementOperation::ArrangeView(
        WindowArrangementOperation *this,
        IApplicationView *view,
        ArrangementAction action)
{
  WindowArrangementOperation *v3; // r12
  unsigned __int64 v7; // rsi
  HRESULT CurrentApartmentId; // ebx
  HRESULT v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // edx
  HRESULT v12; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  FinalizeLayoutFlags flags; // [rsp+50h] [rbp+8h] BYREF

  v3 = (WindowArrangementOperation *)((char *)this - 176);
  v7 = (unsigned __int64)&this->_spunkSite & -(__int64)(this != (WindowArrangementOperation *)176);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v7 + 0x2C)) || *(_DWORD *)(v7 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&flags);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( flags != *(_DWORD *)(v7 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v7) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v9 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTargetView, 0LL, 0);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 60;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      v9);
    goto LABEL_16;
  }
  v9 = WindowArrangementOperation::QueryArrangeView(v3, view, action, &flags);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 63;
    goto LABEL_13;
  }
  LODWORD(this[-1]._rgOpItems._celemCapacity) = 65539;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    (Microsoft::WRL::ComPtr<IApplicationView> *)&this[-1]._rgOpItems._celem,
    (IAppLayoutItem *)view);
  v12 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)&this[-1]._spTargetView, flags);
  v10 = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x42u,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      v12);
LABEL_16:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  return v10;
}
