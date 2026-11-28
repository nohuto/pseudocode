/*
 * XREFs of ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A63B8
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1802A404C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A6B44 (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029D7BC (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??$Start@$$V@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3498 (--$Start@$$V@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802A3B8C (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A623C (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802A7694 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802D0D48 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessClickEvent(InputDialMenuStateModel *this)
{
  __int64 v2; // rdx
  bool v3; // r8
  ViewState viewState; // eax
  HRESULT v5; // ebx
  unsigned int v6; // edx
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *v8; // rax
  MenuVisibility menuVisibility; // eax
  int v10; // ecx
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity result; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x32Eu,
    "ClickEvent: viewState=%d",
    this->_viewState);
  viewState = this->_viewState;
  if ( viewState )
  {
    if ( viewState == ViewState_Snapped )
    {
      if ( this->_menuVisibility
        && this->_menuVisibility != 5
        && this->_menuDeactivationToHiddenActivity.m_pActivityData->m_State != Started )
      {
        v8 = InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::Start<>(&result, v2, v3);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=(
          &this->_menuDeactivationToHiddenActivity,
          v8);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity(&result);
      }
      if ( this->_menuVisibility == Activated )
      {
        this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
        InputDialMenuStateModel::_SetMenuVisibility(this, (MenuVisibility)4);
      }
      menuVisibility = this->_menuVisibility;
      if ( this->_menuVisibility == 4 )
      {
        v5 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent(this);
        if ( v5 < 0 )
        {
          v6 = 840;
          goto LABEL_4;
        }
      }
      else if ( (unsigned int)menuVisibility <= 5 )
      {
        v10 = 43;
        if ( _bittest(&v10, menuVisibility) )
        {
          v5 = InputGlobalToolHandler::ExecuteClickCommand(this->_globalToolsHandler._Ptr);
          if ( v5 < 0 )
          {
            v6 = 848;
            goto LABEL_4;
          }
        }
      }
    }
  }
  else
  {
    v5 = InputGlobalToolHandler::ExecuteClickCommand(this->_globalToolsHandler._Ptr);
    if ( v5 < 0 )
    {
      v6 = 819;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v5);
      return (unsigned int)v5;
    }
  }
  return 0LL;
}
