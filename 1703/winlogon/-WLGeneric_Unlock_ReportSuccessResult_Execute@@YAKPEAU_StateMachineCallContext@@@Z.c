/*
 * XREFs of ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042C60
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400019A0 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WluiReleaseContext @ 0x140016230 (WluiReleaseContext.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiReportResult @ 0x140028210 (WluiReportResult.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     ?SetDisplayHomeHub@CSession@@QEAAXH@Z @ 0x140038BB8 (-SetDisplayHomeHub@CSession@@QEAAXH@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x1400392A4 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_Unlock_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  int v2; // eax
  CSession *v3; // rcx
  int v5; // [rsp+40h] [rbp-278h] BYREF
  void *v6; // [rsp+48h] [rbp-270h] BYREF
  __int128 v7; // [rsp+50h] [rbp-268h]
  __int64 v8; // [rsp+60h] [rbp-258h]
  __int128 v9; // [rsp+70h] [rbp-248h] BYREF
  __int64 v10; // [rsp+80h] [rbp-238h]
  unsigned __int16 v11[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v6 = 0LL;
  v5 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  v2 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C1u);
  if ( !v2 )
    goto LABEL_10;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v2);
LABEL_10:
    v3 = WPP_GLOBAL_Control;
  }
  s_xLockoutData = 0;
  if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v3 + 2), 0x48u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  v7 = 0uLL;
  v8 = 0LL;
  v9 = 0uLL;
  v10 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v9);
  memset_0(v11, 0, 0x208uLL);
  CUser::GetUserSidString(*(PSID **)(v1 + 24), v11);
  WluiReportResult(
    1,
    *(_DWORD *)(v1 + 44),
    *(_DWORD *)(v1 + 48),
    *(_QWORD *)(*(_QWORD *)(v1 + 24) + 96LL),
    *(_QWORD *)(*(_QWORD *)(v1 + 24) + 112LL),
    (__int64)v11,
    &v6,
    &v5);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x49u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  ToResetTimeout();
  if ( v5 == 3 )
    CSession::SetDisplayHomeHub(*(CSession **)(v1 + 16), 1);
  WluiReleaseContext();
  if ( v6 )
    MemoryFree(v6);
  g_fNeedLockIgnoreEvent = 0;
  byte_1400968B4 = 0;
  return WlStateMachineSetSignal(0LL, 0LL);
}
