/*
 * XREFs of ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140021748
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14001D368 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14001DAE8 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001EF78 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400446E0 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140062780 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140062C30 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_dq @ 0x14004E2E0 (WPP_SF_dq.c)
 *     WPP_SF_dqD @ 0x14004E32C (WPP_SF_dqD.c)
 */

__int64 __fastcall WlRemindersTerminate(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  DWORD v4; // esi
  HANDLE v5; // rax
  NTSTATUS v7; // eax
  __int64 v8; // r8
  DWORD LastError; // eax
  __int64 v10; // rdx
  CSession *v11; // rcx
  HANDLE v12; // rcx

  v3 = (int)a1;
  v4 = 0;
  v5 = qword_140096940[a1];
  if ( !v5 )
    return v4;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, a3, a1, v5);
  }
  if ( WaitForSingleObject(qword_140096940[v3], 0) )
  {
    v7 = TpSimpleTryPost(WlRemindersTerminateWorkerCallback, qword_140096940[v3], 0LL);
    if ( v7 >= 0 )
    {
      qword_140096940[v3] = 0LL;
      Sleep(0x3E8u);
      goto LABEL_24;
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        28LL,
        &WPP_16d489e86a353f216146b78865e96d97_Traceguids,
        (unsigned int)v7);
    }
    if ( !TerminateProcess(qword_140096940[v3], 0x3E3u) )
    {
      LastError = GetLastError();
      v4 = LastError;
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control )
        goto LABEL_24;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_20:
        if ( v11 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x20) != 0 && *((_BYTE *)v11 + 25) >= 4u )
          WPP_SF_dq(*((_QWORD *)v11 + 2), 30LL, v8, (unsigned int)v3, qword_140096940[v3]);
        goto LABEL_24;
      }
      WPP_SF_dqD(*((_QWORD *)WPP_GLOBAL_Control + 2), v10, v8, (unsigned int)v3, qword_140096940[v3], LastError);
    }
    v11 = WPP_GLOBAL_Control;
    goto LABEL_20;
  }
LABEL_24:
  v12 = qword_140096940[v3];
  if ( v12 )
    CloseHandle(v12);
  qword_140096940[v3] = 0LL;
  return v4;
}
