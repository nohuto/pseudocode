/*
 * XREFs of ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A6DB8
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1802A404C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3588 (--$Start@$$V@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802A39F8 (--1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x1802A5E94 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802A7694 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802A77AC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802D1064 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessRotationEvent(
        InputDialMenuStateModel *this,
        __int64 rotationDelta,
        bool a3)
{
  int v3; // edi
  HRESULT v5; // edx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  InputDial::InputDialTelemetry::ProcessRotationEventActivity activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v3 = rotationDelta;
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::Start<>(&activity, rotationDelta, a3);
  if ( this->_menuVisibility == Activated )
  {
    this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
    InputDialMenuStateModel::_SetMenuVisibility(this, (MenuVisibility)4);
  }
  if ( this->_menuVisibility != 4 )
  {
    if ( this->_menuVisibility == 5
      || this->_menuVisibility == Dismissed
      || this->_viewState == ViewState_FullScreenLandscape && this->_menuVisibility == Shown )
    {
      InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 1);
      v6 = InputGlobalToolHandler::ExecuteCommand(this->_globalToolsHandler._Ptr, v3);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 948;
        goto LABEL_12;
      }
    }
LABEL_13:
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v5);
    v7 = 0;
    goto LABEL_14;
  }
  InputDialMenuStateModel::UpdateToolIndexOnRotation(this, v3);
  v6 = this->_stateModelHandler->SelectMenuItem(this->_stateModelHandler, this->_selectedTool.ActiveToolIndex);
  v7 = v6;
  if ( v6 >= 0 )
    goto LABEL_13;
  v8 = 940;
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v6);
LABEL_14:
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::~ProcessRotationEventActivity(&activity);
  return v7;
}
