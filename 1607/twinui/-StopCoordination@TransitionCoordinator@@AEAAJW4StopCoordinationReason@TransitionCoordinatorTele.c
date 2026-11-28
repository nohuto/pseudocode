/*
 * XREFs of ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x180042894
 * Callers:
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ @ 0x180042820 (-OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ.c)
 *     ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180042860 (-TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ??1TransitionCoordinator@@UEAA@XZ @ 0x18053F084 (--1TransitionCoordinator@@UEAA@XZ.c)
 *     ?OnTimerElapsed@TransitionCoordinator@@UEAAJXZ @ 0x18053F2E0 (-OnTimerElapsed@TransitionCoordinator@@UEAAJXZ.c)
 * Callees:
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180053E54 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012D194 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x18053F56C (-Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReas.c)
 */

__int64 __fastcall TransitionCoordinator::StopCoordination(__int64 a1, unsigned int a2)
{
  __int64 v5; // rbp
  int v6; // eax
  unsigned int v7; // edi
  int v8[20]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 96) && *(_BYTE *)(a1 + 137) )
  {
    v5 = a1 + 184;
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (struct wil::details::IFailureCallback *)(a1 + 184),
      (wil::ActivityThreadWatcher *)v8);
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12B,
        (unsigned int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        (const char *)(unsigned int)v6,
        v8[0]);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v8);
      return v7;
    }
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(v5, a2);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v8);
  }
  if ( **(_DWORD **)(a1 + 232) == 1 )
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      a1 + 184,
      2147549183LL);
  *(_BYTE *)(a1 + 137) = 0;
  return 0LL;
}
