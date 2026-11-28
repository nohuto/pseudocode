/*
 * XREFs of ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140027880
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010320 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001B350 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14001BB00 (WinMain.c)
 *     ?PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003EB28 (-PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14004DA50 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     MyRtlAdjustPrivilege @ 0x140027A14 (MyRtlAdjustPrivilege.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027B14 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     IsInitiateShutdownWPresent @ 0x14002AA74 (IsInitiateShutdownWPresent.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall InternalInitiateShutdown(char a1, unsigned int a2, DWORD a3, WCHAR *a4, int a5)
{
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  NTSTATUS v12; // edi
  DWORD v13; // eax
  __int64 v14; // r8
  ULONG v15; // edi
  CMachine *v16; // rcx
  int v17; // eax
  _BYTE v19[4]; // [rsp+30h] [rbp-28h] BYREF
  ULONG v20; // [rsp+34h] [rbp-24h]

  v19[0] = 0;
  if ( !(unsigned __int8)IsInitiateShutdownWPresent() )
    return 50LL;
  WLEventWrite(&WLEvt_InitiateShutdown_Start, a2);
  LOBYTE(v9) = a1;
  LOBYTE(v10) = 1;
  v11 = MyRtlAdjustPrivilege(19LL, v10, v9, v19);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        22LL,
        &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids,
        (unsigned int)v11);
    }
    v15 = RtlNtStatusToDosError(v12);
    v20 = v15;
  }
  else
  {
    v13 = InitiateShutdownW(0LL, a4, 0, a2, a3);
    v15 = v13;
    v20 = v13;
    if ( v13 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids, v13);
        v16 = WPP_GLOBAL_Control;
      }
      if ( a5 )
      {
        if ( v16 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 1) != 0 && *((_BYTE *)v16 + 25) )
          WPP_SF_(*((_QWORD *)v16 + 2), 24LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
        NtShutdownSystem(ShutdownReboot);
      }
    }
  }
  if ( !v19[0] )
  {
    LOBYTE(v14) = a1;
    v17 = MyRtlAdjustPrivilege(19LL, 0LL, v14, v19);
    if ( v17 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        25LL,
        &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids,
        (unsigned int)v17);
    }
  }
  WLEventWrite(&WLEvt_InitiateShutdown_Stop, v15);
  return v15;
}
