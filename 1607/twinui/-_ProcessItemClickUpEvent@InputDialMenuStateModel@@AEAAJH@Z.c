/*
 * XREFs of ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1803A7FE8
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1803A4680 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@$$V@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A2A4C (--$Start@$$V@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1803A3338 (--1ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A784C (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessItemClickUpEvent(InputDialMenuStateModel *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::Start<>((InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity *)v5);
  if ( *(_DWORD *)this == 4 && (v2 = InputDialMenuStateModel::_ProcessClickEvent(this), v3 = v2, v2 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x371,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v5);
    v3 = 0;
  }
  InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::~ProcessItemClickUpEventActivity((InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity *)v5);
  return v3;
}
