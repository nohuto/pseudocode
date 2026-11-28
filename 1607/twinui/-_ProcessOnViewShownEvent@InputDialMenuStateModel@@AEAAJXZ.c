/*
 * XREFs of ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A8110
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1803A4680 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803A41EC (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_Tl.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x1803A6D30 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A7574 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1803A8E6C (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessOnViewShownEvent(LARGE_INTEGER *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // eax
  _BYTE v7[88]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  LARGE_INTEGER SystemTime; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)&this[79],
    (wil::ActivityThreadWatcher *)v7);
  if ( this[42].LowPart == 3 )
  {
    NtQuerySystemTime(&SystemTime);
    this[43] = SystemTime;
    this[42].LowPart = 2;
    InputDialMenuStateModel::_EnsureMenuPopulated((InputDialMenuStateModel *)this);
    InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo((InputDialMenuStateModel *)this);
    v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)this[41].QuadPart + 120LL))(this[41]);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER, _QWORD))(*(_QWORD *)this[41].QuadPart + 48LL))(
             this[41],
             this[77].LowPart);
      v2 = v5;
      if ( v5 >= 0 )
      {
        InputDialMenuStateModel::_SetMenuVisibility(this, 2LL);
        v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)this[41].QuadPart + 16LL))(this[41]);
        v2 = v5;
        if ( v5 >= 0 )
        {
          v2 = 0;
          goto LABEL_12;
        }
        v4 = 600LL;
      }
      else
      {
        v4 = 597LL;
      }
    }
    else
    {
      v4 = 595LL;
    }
    v3 = (unsigned int)v5;
  }
  else
  {
    v2 = -2147467259;
    v3 = 2147500037LL;
    v4 = 584LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)v3);
LABEL_12:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v7);
  return v2;
}
