/*
 * XREFs of ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1803A824C
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1803A4680 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A2A84 (--$Start@$$V@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1803A3364 (--1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x1803A6F10 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1803A8E6C (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1803A9090 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1803D73CC (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessRotationEvent(InputDialMenuStateModel *this, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _BYTE v8[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTelemetry::ProcessRotationEventActivity::Start<>((InputDial::InputDialTelemetry::ProcessRotationEventActivity *)v8);
  if ( *(_DWORD *)this == 2 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 40LL))(*((_QWORD *)this + 41));
    InputDialMenuStateModel::_SetMenuVisibility(this, 4LL);
  }
  if ( *(_DWORD *)this != 4 )
  {
    if ( *(_DWORD *)this == 5 || *(_DWORD *)this == 1 || !*((_DWORD *)this + 84) && !*(_DWORD *)this )
    {
      InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 1);
      v4 = InputGlobalToolHandler::ExecuteCommand(*((InputGlobalToolHandler **)this + 45), a2);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 851LL;
        goto LABEL_12;
      }
    }
LABEL_13:
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v8);
    v5 = 0;
    goto LABEL_14;
  }
  InputDialMenuStateModel::UpdateToolIndexOnRotation((HWND *)this, a2);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 41) + 48LL))(
         *((_QWORD *)this + 41),
         *((unsigned int *)this + 154));
  v5 = v4;
  if ( v4 >= 0 )
    goto LABEL_13;
  v6 = 843LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v4);
LABEL_14:
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::~ProcessRotationEventActivity((InputDial::InputDialTelemetry::ProcessRotationEventActivity *)v8);
  return v5;
}
