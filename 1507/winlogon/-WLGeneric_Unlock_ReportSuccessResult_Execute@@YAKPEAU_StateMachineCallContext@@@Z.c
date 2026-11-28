/*
 * XREFs of ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001240
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140001128 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WluiReportResult @ 0x140009970 (WluiReportResult.c)
 *     WluiReleaseContext @ 0x140009F7C (WluiReleaseContext.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WMsg_midl_user_free @ 0x1400592F0 (WMsg_midl_user_free.c)
 */

unsigned int __fastcall WLGeneric_Unlock_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // eax
  CMachine *v3; // rcx
  void *v4; // rbx
  HANDLE ProcessHeap; // rax
  int v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  lpMem = 0LL;
  v7 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  v2 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C1u);
  if ( !v2 )
    goto LABEL_4;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v2);
LABEL_4:
    v3 = WPP_GLOBAL_Control;
  }
  s_xLockoutData = 0;
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v3 + 2), 65LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  ToSetTimeout(0x1D4C0u);
  WluiReportResult(1, *(_DWORD *)(v1 + 44), *(_DWORD *)(v1 + 48), (unsigned int)&lpMem, (__int64)&v7);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  ToResetTimeout();
  WluiReleaseContext();
  v4 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400784E8 = 0;
  return WlStateMachineSetSignal(0, 0LL);
}
