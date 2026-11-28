/*
 * XREFs of ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A784C
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1803A4680 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1803A7FE8 (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18039CB50 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??$Start@$$V@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A296C (--$Start@$$V@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803A38CC (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A76E8 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1803A8E6C (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1803D71D8 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessClickEvent(InputDialMenuStateModel *this)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *v7; // rax
  unsigned int v8; // eax
  int v9; // ecx
  _BYTE v10[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    717,
    "ClickEvent: viewState=%d",
    *((_DWORD *)this + 84));
  v2 = *((_DWORD *)this + 84);
  if ( v2 )
  {
    if ( v2 == 2 )
    {
      if ( *(_DWORD *)this && *(_DWORD *)this != 5 && **((_DWORD **)this + 124) != 1 )
      {
        v7 = InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::Start<>((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v10);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((__int64)this + 944, (__int64)v7);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v10);
      }
      if ( *(_DWORD *)this == 2 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 40LL))(*((_QWORD *)this + 41));
        InputDialMenuStateModel::_SetMenuVisibility(this, 4LL);
      }
      v8 = *(_DWORD *)this;
      if ( *(_DWORD *)this == 4 )
      {
        v3 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent((InputGlobalToolHandler **)this);
        v4 = v3;
        if ( v3 < 0 )
        {
          v5 = 743LL;
          goto LABEL_4;
        }
      }
      else if ( v8 <= 5 )
      {
        v9 = 43;
        if ( _bittest(&v9, v8) )
        {
          v3 = InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 45));
          v4 = v3;
          if ( v3 < 0 )
          {
            v5 = 751LL;
            goto LABEL_4;
          }
        }
      }
    }
  }
  else
  {
    v3 = InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 45));
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 722LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
  }
  return 0LL;
}
