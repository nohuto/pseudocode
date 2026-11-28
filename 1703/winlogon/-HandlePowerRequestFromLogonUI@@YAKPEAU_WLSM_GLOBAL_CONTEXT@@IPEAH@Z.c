/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x140065994
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B60 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013A00 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140065CA4 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x14002936C (-SuspendComputer@@YAKHHHH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140039334 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x1400637D4 (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x1400660AC (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x1400664E4 (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WPP_SF_lDS @ 0x140066DC4 (WPP_SF_lDS.c)
 */

__int64 __fastcall HandlePowerRequestFromLogonUI(struct _WLSM_GLOBAL_CONTEXT *a1, __int64 a2, int *a3)
{
  int v3; // ebp
  int v5; // edi
  int v8; // r9d
  CUser *v9; // rcx
  int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // esi
  __int64 v13; // rdx
  unsigned int v14; // eax
  CUser *v15; // rcx
  unsigned int v16; // ebx
  int v18; // edx
  int v19; // ecx
  int v20; // edx
  int v21; // ecx
  unsigned int v22; // ebp

  v3 = 0;
  v5 = a2;
  if ( a3 )
    *a3 = 1;
  if ( (a2 & 0xFFE0FFFF) == 0x10 )
  {
    v18 = 40;
    goto LABEL_53;
  }
  if ( (a2 & 0xFFE0FFFF) == 0x20 )
  {
    v18 = 36;
LABEL_53:
    v19 = v18;
    v20 = v18 | 2;
    if ( (v5 & 0x10000) == 0 )
      v20 = v19;
    v21 = v20 | 1;
    if ( (v5 & 0x20000) == 0 )
      v21 = v20;
    if ( (v5 & 0x40000) != 0 )
    {
      v21 |= 0x40u;
    }
    else if ( (v5 & 0x80000) != 0 )
    {
      v21 |= 0x200u;
    }
    v22 = v21 | 0x400;
    if ( (v5 & 0x100000) == 0 )
      v22 = v21;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), v20, (_DWORD)a3, 0, 255, 0LL);
    }
    v16 = HandleShutdownConfirmation(a1, v22, 0x500FFu, 0LL);
    if ( !v16 && a3 )
      *a3 = 0;
    return v16;
  }
  if ( (a2 & 0xFFE0FFFF) != 0x40 )
  {
    switch ( a2 & 0xFFE0FFFF )
    {
      case 128LL:
      case 256LL:
        v3 = 1;
        break;
      case 1024LL:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids);
        }
        break;
      case 2048LL:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids);
        }
        v8 = (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids,
            v8);
        }
        return 0LL;
      default:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x27u,
            (__int64)&WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids,
            a2);
        }
        return 87LL;
    }
  }
  v9 = (CUser *)*((_QWORD *)a1 + 3);
  if ( !v9 )
  {
    if ( v5 == 1024 )
      return PerformEmergencyShutdown(0);
    else
      return (unsigned int)SuspendComputer(v3, a2, 0, 1);
  }
  v10 = CUser::ImpersonateUser(v9, 1);
  v12 = v10;
  if ( !v10 )
  {
    if ( (unsigned int)CUser::TestPrivilege(*((CUser **)a1 + 3), v11) )
    {
      if ( v5 == 1024 )
        v14 = PerformEmergencyShutdown(1u);
      else
        v14 = SuspendComputer(v3, v13, 0, 1);
      v16 = v14;
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x29u,
          (__int64)&WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids,
          v5);
      }
      v16 = 1314;
    }
    CUser::StopImpersonating(v15);
    return v16;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids, v10);
  }
  return v12;
}
