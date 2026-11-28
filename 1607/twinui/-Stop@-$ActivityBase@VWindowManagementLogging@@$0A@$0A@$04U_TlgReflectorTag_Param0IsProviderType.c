/*
 * XREFs of ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010E240
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x180059D60 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 *     ?ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x180059EE0 (-ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnkno.c)
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18005A070 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?OnApplicationViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18006C8C0 (-OnApplicationViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008F4A0 (-OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800E9600 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?_StartTabletModeWindowArrangement@CMultitaskingViewControllerBase@@IEAAJPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x18042E4EC (-_StartTabletModeWindowArrangement@CMultitaskingViewControllerBase@@IEAAJPEAUISwitchItem@@PEAUIE.c)
 *     ?StartExternalDrag@ElementDragData@@AEAAJXZ @ 0x1804399C8 (-StartExternalDrag@ElementDragData@@AEAAJXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18010E124 (-ReportStopActivity@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        __int64 a1)
{
  char v2; // di
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  bool v8; // di
  __int64 v9; // rax
  __int64 v10; // rcx
  const struct _TlgProvider_t *v11; // rbx
  PSRWLOCK v12; // [rsp+30h] [rbp-68h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  PSRWLOCK *v15; // [rsp+60h] [rbp-38h]
  __int64 v16; // [rsp+68h] [rbp-30h]
  PSRWLOCK *v17; // [rsp+70h] [rbp-28h]
  __int64 v18; // [rsp+78h] [rbp-20h]

  LODWORD(v12) = 0;
  if ( *(_QWORD *)(a1 + 304) )
  {
    v9 = *(_QWORD *)(a1 + 304);
    v2 = 1;
    if ( v9 )
      v10 = v9 + 8;
    else
      v10 = 0LL;
    wil::srwlock::lock_exclusive(v10 + 240, &SRWLock);
    p_SRWLock = &SRWLock;
  }
  else
  {
    v2 = 2;
    v12 = 0LL;
    p_SRWLock = &v12;
  }
  v4 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v2 & 2) != 0 )
  {
    v2 &= ~2u;
    if ( v12 )
      ReleaseSRWLockExclusive(v12);
  }
  if ( (v2 & 1) != 0 && SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_DWORD *)(v5 + 72);
  if ( v6 < 1 )
    __fastfail(7u);
  if ( *(int *)(v5 + 76) >= 0 )
    *(_DWORD *)(v5 + 76) = 0;
  v7 = v6 - 1;
  *(_DWORD *)(v5 + 72) = v7;
  v8 = v7 == 0;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v8 )
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((RudeWindowTraceLogging::CalculateRudeWindows *)a1);
  }
  else
  {
    v11 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v11 > 5u )
    {
      LODWORD(SRWLock) = 0;
      v15 = &SRWLock;
      v16 = 4LL;
      LODWORD(v12) = GetCurrentThreadId();
      v17 = &v12;
      v18 = 4LL;
      TlgWrite(v11, &unk_18068B8FF, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
