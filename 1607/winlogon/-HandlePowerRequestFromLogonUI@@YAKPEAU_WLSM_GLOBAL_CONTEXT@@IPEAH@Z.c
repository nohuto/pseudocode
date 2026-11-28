/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14005F640
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400019E0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B200 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14005F954 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x1400294A4 (-SuspendComputer@@YAKHHHH@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14005FC60 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x1400600A0 (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     ?TestTokenPrivilege@@YAHPEAXK@Z @ 0x1400603BC (-TestTokenPrivilege@@YAHPEAXK@Z.c)
 *     WPP_SF_lDS @ 0x140060788 (WPP_SF_lDS.c)
 */

__int64 __fastcall HandlePowerRequestFromLogonUI(struct _WLSM_GLOBAL_CONTEXT *a1, __int64 a2, int *a3)
{
  int v3; // r15d
  int v5; // esi
  int v8; // r9d
  HANDLE *v9; // rcx
  int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // ebp
  __int64 v13; // rdx
  unsigned int v14; // eax
  CUser *v15; // rcx
  unsigned int v16; // ebx
  unsigned int v18; // ebx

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
    if ( (a2 & 0x10000) != 0 )
      v18 |= 2u;
    if ( (a2 & 0x20000) != 0 )
      v18 |= 1u;
    if ( (a2 & 0x40000) != 0 )
    {
      v18 |= 0x40u;
    }
    else if ( (a2 & 0x80000) != 0 )
    {
      v18 |= 0x200u;
    }
    if ( (a2 & 0x100000) != 0 )
      v18 |= 0x400u;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, (_DWORD)a3, 0, 255, 0LL);
    }
    v16 = HandleShutdownConfirmation(a1, v18, 0x500FFu, 0LL);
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
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids);
        }
        break;
      case 2048LL:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids);
        }
        v8 = (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids,
            v8);
        }
        return 0LL;
      default:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x27u,
            (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids,
            a2);
        }
        return 87LL;
    }
  }
  v9 = (HANDLE *)*((_QWORD *)a1 + 3);
  if ( !v9 )
  {
    if ( v5 == 1024 )
      return PerformEmergencyShutdown(0);
    else
      return (unsigned int)SuspendComputer(v3, a2, 0, 1);
  }
  v10 = CUser::ImpersonateUser(v9);
  v12 = v10;
  if ( !v10 )
  {
    if ( (unsigned int)TestTokenPrivilege(*(void **)(*((_QWORD *)a1 + 3) + 136LL), v11) )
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
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x29u,
          (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids,
          v5);
      }
      v16 = 1314;
    }
    CUser::StopImpersonating(v15);
    return v16;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids, v10);
  }
  return v12;
}
