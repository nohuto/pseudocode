/*
 * XREFs of ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14000DADC
 * Callers:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x1400028DC (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140002910 (-WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000DAA0 (-WLGeneric_Logon_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140042C00 (-WLGeneric_Unlock_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004B080 (-WLGeneric_Logon_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004B130 (-WLGeneric_Logon_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004B1F0 (-WLGeneric_Logon_ReportLastLogon_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004B2B0 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400501A0 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002950 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiAbort @ 0x140004154 (WluiAbort.c)
 *     WPP_SF_q @ 0x14003FC0C (WPP_SF_q.c)
 */

DWORD __fastcall AbortBlockedThread(struct _WLSM_GLOBAL_CONTEXT *a1, HANDLE hHandle)
{
  DWORD result; // eax

  result = WaitForSingleObject(hHandle, 0x64u);
  if ( result == 258 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids, hHandle);
    }
    do
    {
      if ( !a1 || !(unsigned int)IsNoLogonUIMode(a1) )
        WluiAbort();
      result = WaitForSingleObject(hHandle, 0x1F4u);
    }
    while ( result == 258 );
  }
  return result;
}
