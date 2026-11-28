/*
 * XREFs of ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002610
 * Callers:
 *     <none>
 * Callees:
 *     WMsg_midl_user_free @ 0x140002240 (WMsg_midl_user_free.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x1400029E0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140002A30 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WluiReleaseContext @ 0x14001A34C (WluiReleaseContext.c)
 *     WluiReportResult @ 0x14001DAC4 (WluiReportResult.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001F630 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14001F740 (-ToSetTimeout@@YAKK@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

unsigned int __fastcall WLGeneric_Unlock_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // eax
  CMachine *v3; // rcx
  unsigned int v4; // r8d
  void *v6; // [rsp+40h] [rbp-238h] BYREF
  int v7; // [rsp+48h] [rbp-230h] BYREF
  unsigned __int16 v8; // [rsp+50h] [rbp-228h] BYREF
  _BYTE v9[526]; // [rsp+52h] [rbp-226h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v6 = 0LL;
  v7 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  v2 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C1u);
  if ( !v2 )
    goto LABEL_4;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v2);
LABEL_4:
    v3 = WPP_GLOBAL_Control;
  }
  s_xLockoutData = 0;
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v3 + 2), 68LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  ToSetTimeout(0x1D4C0u);
  v8 = 0;
  memset_0(v9, 0, 0x206uLL);
  CUser::GetUserSidString(*(CUser **)(v1 + 24), &v8, v4);
  WluiReportResult(
    1,
    *(_DWORD *)(v1 + 44),
    *(_DWORD *)(v1 + 48),
    *(_QWORD *)(*(_QWORD *)(v1 + 24) + 96LL),
    *(_QWORD *)(*(_QWORD *)(v1 + 24) + 112LL),
    (__int64)&v8,
    (__int64)&v6,
    (__int64)&v7);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  ToResetTimeout();
  WluiReleaseContext();
  if ( v6 )
    WMsg_midl_user_free(v6);
  g_fNeedLockIgnoreEvent = 0;
  byte_1400794D0 = 0;
  return WlStateMachineSetSignal(0, 0LL);
}
