/*
 * XREFs of ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A8384
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1803A4680 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18039CB24 (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18039CB50 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??$Start@$$V@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A2934 (--$Start@$$V@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A296C (--$Start@$$V@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803A384C (--4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803A38CC (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z @ 0x1803A4670 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803A5BA4 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?TransferToMember@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA?AV123@XZ @ 0x1803A6BC4 (-TransferToMember@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA-AV123@XZ.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x1803A6D30 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x1803A7280 (-_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A7574 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A76E8 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1803A8E6C (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ @ 0x1803D7BFC (-ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessSystemClickEvent(InputDialMenuStateModel *this)
{
  unsigned int v2; // eax
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  InputDial::InputDialTelemetry::MenuActivationToShownActivity *v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  struct wil::details::IFailureCallback *v14; // rax
  bool v15[8]; // [rsp+38h] [rbp-D0h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h]
  _BYTE v18[320]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v19[320]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v17 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    633,
    "SystemClickEvent: viewState=%d",
    *((_DWORD *)this + 84));
  v15[0] = 0;
  InputDialMenuStateModel::_CheckAndFixUIStateTimeout(this, v15);
  if ( v15[0] )
    return 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 80LL))(*((_QWORD *)this + 41));
  v2 = *((_DWORD *)this + 84);
  if ( v2 <= 1 )
  {
    InputDial::InputDialTelemetry::MenuActivationToShownActivity::Start<>((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v18);
    v12 = InputGlobalToolHandler::ResetInputDialAngleParameters(*((InputGlobalToolHandler **)this + 45));
    v9 = v12;
    if ( v12 >= 0 )
    {
      *(_DWORD *)&v15[4] = 0;
      v12 = (*(__int64 (__fastcall **)(_QWORD, bool *))(**((_QWORD **)this + 41) + 56LL))(
              *((_QWORD *)this + 41),
              &v15[4]);
      v9 = v12;
      if ( v12 >= 0 )
      {
        NtQuerySystemTime(&SystemTime);
        *((LARGE_INTEGER *)this + 43) = SystemTime;
        *((_DWORD *)this + 84) = 3;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 88LL))(*((_QWORD *)this + 41));
        v14 = InputDial::InputDialTelemetry::MenuActivationToShownActivity::TransferToMember(
                (__int64)v18,
                (struct wil::details::IFailureCallback *)v19);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=((__int64)this + 632, (__int64)v14);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v19);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v18);
        return 0LL;
      }
      v13 = 651LL;
    }
    else
    {
      v13 = 648LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v12);
    InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v18);
    return v9;
  }
  if ( v2 == 2 )
  {
    switch ( *(_DWORD *)this )
    {
      case 2:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 40LL))(*((_QWORD *)this + 41));
        InputDialMenuStateModel::_SetMenuVisibility(this, 4LL);
        break;
      case 3:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 40LL))(*((_QWORD *)this + 41));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 80LL))(*((_QWORD *)this + 41));
        InputDialMenuStateModel::ProcessEvent((__int64)this, 10LL);
        break;
      case 1:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 40LL))(*((_QWORD *)this + 41));
        InputDialMenuStateModel::_SetMenuVisibility(this, 0LL);
        if ( **((_DWORD **)this + 124) == 1 )
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)this + 118);
        break;
    }
    if ( *(_DWORD *)this == 4 )
    {
      if ( **((_DWORD **)this + 124) != 1 )
      {
        v3 = InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::Start<>((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v18);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((__int64)this + 944, (__int64)v3);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v18);
      }
      v4 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent((InputGlobalToolHandler **)this);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 689LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v4);
        return v5;
      }
      return 0LL;
    }
    if ( !*(_DWORD *)this || *(_DWORD *)this == 5 )
    {
      *(_DWORD *)&v15[4] = 0;
      v8 = (*(__int64 (__fastcall **)(_QWORD, bool *))(**((_QWORD **)this + 41) + 56LL))(
             *((_QWORD *)this + 41),
             &v15[4]);
      v9 = v8;
      if ( v8 >= 0 )
      {
        InputDialMenuStateModel::_EnsureMenuPopulated(this);
        if ( *(_DWORD *)this
          || (v11 = InputDial::InputDialTelemetry::MenuActivationToShownActivity::Start<>((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v18),
              InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=((__int64)this + 632, (__int64)v11),
              InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v18),
              v8 = InputGlobalToolHandler::ResetInputDialAngleParameters(*((InputGlobalToolHandler **)this + 45)),
              v9 = v8,
              v8 >= 0) )
        {
          InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
          v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 64LL))(*((_QWORD *)this + 41));
          v9 = v8;
          if ( v8 >= 0 )
          {
            InputDialMenuStateModel::_SetMenuVisibility(this, 2LL);
            v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 16LL))(*((_QWORD *)this + 41));
            v5 = v4;
            if ( v4 < 0 )
            {
              v6 = 708LL;
              goto LABEL_16;
            }
            return 0LL;
          }
          v10 = 705LL;
        }
        else
        {
          v10 = 701LL;
        }
      }
      else
      {
        v10 = 694LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
  return 0LL;
}
