/*
 * XREFs of ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A8748
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1803A4680 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A2ABC (--$Start@$$V@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1803A3390 (--1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A7574 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1803A8E6C (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A8EC0 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessTouchEvent(InputDialMenuStateModel *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-168h] BYREF
  __int64 v8; // [rsp+28h] [rbp-160h]
  _BYTE v9[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v8 = -2LL;
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::Start<>((InputDial::InputDialTelemetry::ProcessTouchEventActivity *)v9);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 80LL))(*((_QWORD *)this + 41));
  if ( *(_DWORD *)this != 2 )
  {
    if ( *(_DWORD *)this == 3 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 40LL))(*((_QWORD *)this + 41));
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 802LL;
        goto LABEL_21;
      }
      v5 = 5LL;
    }
    else
    {
      if ( *(_DWORD *)this != 1 )
        goto LABEL_14;
      v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 40LL))(*((_QWORD *)this + 41));
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 807LL;
        goto LABEL_21;
      }
      v5 = 0LL;
    }
LABEL_13:
    InputDialMenuStateModel::_SetMenuVisibility(this, v5);
LABEL_14:
    if ( !*(_DWORD *)this )
    {
      v7 = 0;
      v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 41) + 56LL))(*((_QWORD *)this + 41), &v7);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 814LL;
        goto LABEL_21;
      }
      InputDialMenuStateModel::_EnsureMenuPopulated(this);
      v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 64LL))(*((_QWORD *)this + 41));
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 817LL;
        goto LABEL_21;
      }
      v2 = InputDialMenuStateModel::_SetupToolPreview(this);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 818LL;
        goto LABEL_21;
      }
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v9);
    v3 = 0;
    goto LABEL_23;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 40LL))(*((_QWORD *)this + 41));
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = 4LL;
    goto LABEL_13;
  }
  v4 = 797LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v2);
LABEL_23:
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::~ProcessTouchEventActivity((InputDial::InputDialTelemetry::ProcessTouchEventActivity *)v9);
  return v3;
}
