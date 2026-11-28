/*
 * XREFs of ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A6A68
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1802A404C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3528 (--$Start@$$V@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802A39A8 (--1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802A5D78 (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessItemClickDownEvent(
        InputDialMenuStateModel *this,
        __int64 index,
        bool a3)
{
  int v3; // ebx
  HRESULT v5; // edx
  HRESULT updated; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v3 = index;
  InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::Start<>(&activity, index, a3);
  if ( this->_menuVisibility != 4 )
    goto LABEL_7;
  updated = InputDialMenuStateModel::UpdateToolIndexOnClick(this, v3);
  v7 = updated;
  if ( updated >= 0 )
  {
    updated = this->_stateModelHandler->SelectMenuItem(this->_stateModelHandler, this->_selectedTool.ActiveToolIndex);
    v7 = updated;
    if ( updated < 0 )
    {
      v8 = 964;
      goto LABEL_6;
    }
LABEL_7:
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v5);
    v7 = 0;
    goto LABEL_8;
  }
  v8 = 962;
LABEL_6:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    updated);
LABEL_8:
  InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::~ProcessItemClickDownEventActivity(&activity);
  return v7;
}
