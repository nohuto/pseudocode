/*
 * XREFs of ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140003664 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400036B4 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     WluiReportResult @ 0x14000C414 (WluiReportResult.c)
 *     WluiReleaseContext @ 0x14000E0B0 (WluiReleaseContext.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 */

unsigned int __fastcall WLGeneric_Unlock_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // eax
  CMachine *v3; // rcx
  unsigned int v4; // r8d
  int v6; // [rsp+40h] [rbp-238h] BYREF
  void *v7; // [rsp+48h] [rbp-230h] BYREF
  unsigned __int16 v8[264]; // [rsp+50h] [rbp-228h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v7 = 0LL;
  v6 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  v2 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C1u);
  if ( !v2 )
    goto LABEL_6;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v2);
LABEL_6:
    v3 = WPP_GLOBAL_Control;
  }
  s_xLockoutData = 0;
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v3 + 2), 70LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  ToSetTimeout(0x1D4C0u);
  memset_0(v8, 0, 0x208uLL);
  CUser::GetUserSidString(*(CUser **)(v1 + 24), v8, v4);
  WluiReportResult(
    1,
    *(_DWORD *)(v1 + 44),
    *(_DWORD *)(v1 + 48),
    *(_QWORD *)(*(_QWORD *)(v1 + 24) + 96LL),
    *(_QWORD *)(*(_QWORD *)(v1 + 24) + 112LL),
    (__int64)v8,
    (__int64)&v7,
    (__int64)&v6);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  ToResetTimeout();
  WluiReleaseContext();
  if ( v7 )
    MemoryFree(v7);
  g_fNeedLockIgnoreEvent = 0;
  byte_14008F770 = 0;
  return WlStateMachineSetSignal(0, 0LL);
}
