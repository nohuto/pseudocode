/*
 * XREFs of ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003EB40
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003E3C0 (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x14003ED78 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x140059B2C (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Welcome(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  int v6; // r9d
  __int64 v7; // rbx
  _OWORD *v8; // rdx
  int *v9; // rax
  _BYTE v10[560]; // [rsp+20h] [rbp-478h] BYREF
  int v11[140]; // [rsp+250h] [rbp-248h] BYREF

  memset_0(v11, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)v11);
  if ( a2 == 2 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 57;
      v6 = v11[0];
LABEL_10:
      WPP_SF_D(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids, v6);
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
    {
      v7 = 4LL;
    }
    else
    {
      v7 = 4LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Au,
          (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids,
          v11[0]);
        v4 = WPP_GLOBAL_Control;
      }
    }
    if ( v11[0] )
    {
      if ( v11[0] == 1 )
        goto LABEL_24;
      if ( v11[0] <= 3u )
        return;
      if ( v11[0] == 4 )
      {
LABEL_24:
        v8 = v10;
        v9 = v11;
        do
        {
          *v8 = *(_OWORD *)v9;
          v8[1] = *((_OWORD *)v9 + 1);
          v8[2] = *((_OWORD *)v9 + 2);
          v8[3] = *((_OWORD *)v9 + 3);
          v8[4] = *((_OWORD *)v9 + 4);
          v8[5] = *((_OWORD *)v9 + 5);
          v8[6] = *((_OWORD *)v9 + 6);
          v8 += 8;
          *(v8 - 1) = *((_OWORD *)v9 + 7);
          v9 += 32;
          --v7;
        }
        while ( v7 );
        *v8 = *(_OWORD *)v9;
        v8[1] = *((_OWORD *)v9 + 1);
        *((_DWORD *)v8 + 8) = v9[8];
        CSession::SetInactivitySettings(*((_QWORD *)a1 + 2), v10);
        WlStateMachineSetSignal(7LL, 0LL);
      }
      else if ( v4 != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)v4 + 7) & 0x20000) != 0
             && *((_BYTE *)v4 + 25) >= 2u )
      {
        v5 = 59;
        v6 = v11[0];
        goto LABEL_10;
      }
    }
  }
}
