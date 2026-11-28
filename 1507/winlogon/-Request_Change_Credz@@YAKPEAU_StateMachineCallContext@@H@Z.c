/*
 * XREFs of ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140038014
 * Callers:
 *     ?WLGeneric_Request_Change_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140038570 (-WLGeneric_Request_Change_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_LogonChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140038630 (-WLGeneric_Request_LogonChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400386F0 (-WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008A90 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000957C (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     WluiRequestCredentials @ 0x140009B74 (WluiRequestCredentials.c)
 *     WluiReleaseContext @ 0x140009F7C (WluiReleaseContext.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WMsg_midl_user_free @ 0x1400592F0 (WMsg_midl_user_free.c)
 */

__int64 __fastcall Request_Change_Credz(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rdi
  BOOL v4; // esi
  unsigned int v5; // ecx
  __int64 v6; // r8
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  const void *v10; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  void *v12; // [rsp+48h] [rbp-10h]
  BOOL v13; // [rsp+60h] [rbp+8h]

  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v3) != 0;
  if ( a2 || (v5 = 30000, MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL)) )
    v5 = 120000;
  ToSetTimeout(v5);
  v7 = WluiRequestCredentials(2, v13, v6, (__int64)&v10, 0LL);
  ToResetTimeout();
  if ( !v7 && (_DWORD)v11 )
  {
    v7 = CGlobalStore::SetCredentials(*(HANDLE **)v3, &v10);
    memset(v12, 0, (unsigned int)v11);
    WMsg_midl_user_free(v12);
  }
  if ( v7 )
  {
    if ( v7 == 995 )
      goto LABEL_18;
    if ( v7 != 1223
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_60194c042b9c38e71b5b5a825c743883_Traceguids, v7);
    }
    v4 = a2 != 0;
    v8 = 33;
  }
  else
  {
    v8 = 32;
    if ( !(_DWORD)v11 )
      v8 = 40;
  }
  v7 = WlStateMachineSetSignal(v8, 0LL);
LABEL_18:
  if ( v4 )
    WluiReleaseContext();
  return v7;
}
