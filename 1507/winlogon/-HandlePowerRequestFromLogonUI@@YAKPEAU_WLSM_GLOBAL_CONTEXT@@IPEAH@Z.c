/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14004C014
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B10 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024B70 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14004C2A8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x14000F82C (-SuspendComputer@@YAKHHHH@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14004C590 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x14004C9D4 (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     ?TestTokenPrivilege@@YAHPEAXK@Z @ 0x14004CD10 (-TestTokenPrivilege@@YAHPEAXK@Z.c)
 *     WPP_SF_lDS @ 0x14004D1F4 (WPP_SF_lDS.c)
 */

__int64 __fastcall HandlePowerRequestFromLogonUI(struct _WLSM_GLOBAL_CONTEXT *a1, __int64 a2, int *a3)
{
  int v3; // ebp
  int v5; // edi
  HANDLE *v8; // rcx
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  unsigned int v13; // eax
  CUser *v14; // rcx
  unsigned int v16; // ebx

  v3 = 0;
  v5 = a2;
  if ( a3 )
    *a3 = 1;
  switch ( a2 & 0xFFE0FFFF )
  {
    case 16LL:
      v16 = 40;
      goto LABEL_42;
    case 32LL:
      v16 = 36;
LABEL_42:
      if ( (a2 & 0x10000) != 0 )
        v16 |= 2u;
      if ( (a2 & 0x20000) != 0 )
        v16 |= 1u;
      if ( (a2 & 0x40000) != 0 )
      {
        v16 |= 0x40u;
      }
      else if ( (a2 & 0x80000) != 0 )
      {
        v16 |= 0x200u;
      }
      if ( (a2 & 0x100000) != 0 )
        v16 |= 0x400u;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, (_DWORD)a3, 0, 255, 0LL);
      }
      v11 = HandleShutdownConfirmation(a1, v16, 0x500FFu, 0LL);
      if ( !v11 && a3 )
        *a3 = 0;
      return v11;
    case 64LL:
      goto LABEL_19;
    case 128LL:
    case 256LL:
      v3 = 1;
LABEL_19:
      v8 = (HANDLE *)*((_QWORD *)a1 + 3);
      if ( v8 )
      {
        v9 = CUser::ImpersonateUser(v8);
        v11 = v9;
        if ( v9 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x26u,
              (__int64)&WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids,
              v9);
          }
        }
        else
        {
          if ( (unsigned int)TestTokenPrivilege(*(void **)(*((_QWORD *)a1 + 3) + 128LL), v10) )
          {
            if ( v5 == 1024 )
              v13 = PerformEmergencyShutdown(1u);
            else
              v13 = SuspendComputer(v3, v12, 0, 1);
            v11 = v13;
          }
          else
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x27u,
                (__int64)&WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids,
                v5);
            }
            v11 = 1314;
          }
          CUser::StopImpersonating(v14);
        }
      }
      else if ( v5 == 1024 )
      {
        return PerformEmergencyShutdown(0);
      }
      else
      {
        return (unsigned int)SuspendComputer(v3, a2, 0, 1);
      }
      return v11;
    case 1024LL:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids);
      }
      goto LABEL_19;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids, a2);
  }
  return 87LL;
}
