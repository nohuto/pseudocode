/*
 * XREFs of ?InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x18042C480
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z @ 0x18042C734 (-QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804A6A78 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804A73C8 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall PPILayoutOperation::InsertApp(
        PPILayoutOperation *this,
        IAppLayoutItem *newView,
        SWITCH_TO_APP_FLAGS flags)
{
  PPILayoutOperation *v3; // r13
  char v5; // r14
  unsigned __int64 v7; // rbp
  HRESULT CurrentApartmentId; // ebx
  HRESULT InsertApp; // eax
  unsigned int v10; // edi
  unsigned int v11; // edx
  HRESULT v12; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+50h] [rbp+8h] BYREF

  v3 = (PPILayoutOperation *)((char *)this - 176);
  v5 = flags;
  v7 = (unsigned __int64)&this->_spunkSite & -(__int64)(this != (PPILayoutOperation *)176);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v7 + 0x2C)) || *(_DWORD *)(v7 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( pdwAptId != *(_DWORD *)(v7 + 40) )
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
  InsertApp = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTargetView, 0LL, 0);
  v10 = InsertApp;
  if ( InsertApp < 0 )
  {
    v11 = 96;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
      InsertApp);
    goto LABEL_21;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    (Microsoft::WRL::ComPtr<IApplicationView> *)&this[-1]._rgOpItems._celem,
    newView);
  LODWORD(this[-1]._rgOpItems._celemCapacity) = 1;
  if ( (v5 & 1) == 0 )
    LODWORD(this[-1]._rgOpItems._celemCapacity) |= 2u;
  if ( (v5 & 2) == 0 )
  {
    LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x10000u;
    if ( (v5 & 8) != 0 )
      LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x400000u;
  }
  InsertApp = PPILayoutOperation::QueryInsertApp(v3, (IApplicationView *)newView);
  v10 = InsertApp;
  if ( InsertApp < 0 )
  {
    v11 = 115;
    goto LABEL_18;
  }
  v12 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)&this[-1]._spTargetView, TraceLogging);
  v10 = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x74u, "shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp", v12);
LABEL_21:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  return v10;
}
