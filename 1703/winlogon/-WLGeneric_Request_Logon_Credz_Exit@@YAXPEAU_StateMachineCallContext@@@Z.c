/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002950 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiAbort @ 0x140004154 (WluiAbort.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_q @ 0x14003FC0C (WPP_SF_q.c)
 */

void __fastcall WLGeneric_Request_Logon_Credz_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rdi
  struct _WLSM_GLOBAL_CONTEXT *v3; // rbx

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  *((_DWORD *)a1 + 6) = 0;
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WaitForSingleObject(v2, 0x64u) == 258 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids, v2);
    }
    do
    {
      if ( !v3 || !(unsigned int)IsNoLogonUIMode(v3) )
        WluiAbort();
    }
    while ( WaitForSingleObject(v2, 0x1F4u) == 258 );
  }
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Stop, 0, 0LL);
  }
}
