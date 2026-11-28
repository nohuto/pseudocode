/*
 * XREFs of ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14003C698
 * Callers:
 *     ?WLGeneric_Request_Change_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CBF0 (-WLGeneric_Request_Change_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_LogonChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CCB0 (-WLGeneric_Request_LogonChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CD70 (-WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000783C (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     WluiRequestCredentials @ 0x14000C510 (WluiRequestCredentials.c)
 *     WluiReleaseContext @ 0x14000E0B0 (WluiReleaseContext.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001DA60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

__int64 __fastcall Request_Change_Credz(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // r14
  BOOL v4; // esi
  BOOL v5; // edi
  BOOL IsBoundToConsole; // eax
  unsigned int v7; // ecx
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rcx
  const void *v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  void *v14; // [rsp+48h] [rbp-10h]

  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v3) != 0;
  if ( a2 || (IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v3 + 16)), v7 = 30000, IsBoundToConsole) )
    v7 = 120000;
  ToSetTimeout(v7);
  v9 = WluiRequestCredentials(2, v5, v8, (__int64)&v12, 0LL);
  ToResetTimeout();
  if ( !v9 && (_DWORD)v13 )
  {
    v9 = CGlobalStore::SetCredentials(*(HANDLE **)v3, &v12);
    memset(v14, 0, (unsigned int)v13);
    MemoryFree(v14);
  }
  if ( v9 )
  {
    if ( v9 == 995 )
      goto LABEL_18;
    if ( v9 != 1223
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_2da3a63ace583581dd8cb534298031bb_Traceguids, v9);
    }
    v4 = a2 != 0;
    v10 = 33LL;
  }
  else
  {
    v10 = 32LL;
    if ( !(_DWORD)v13 )
      v10 = 40LL;
  }
  v9 = WlStateMachineSetSignal(v10, 0LL);
LABEL_18:
  if ( v4 )
    WluiReleaseContext();
  return v9;
}
