/*
 * XREFs of ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x14004D13C
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D3E0 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D8B0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003DF50 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Killing_Scrnsaver_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140049410 (-WLGeneric_Killing_Scrnsaver_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_dddS @ 0x14005A930 (WPP_SF_dddS.c)
 */

__int64 __fastcall CSession::GetInactivitySettings(CSession *this, struct _INACTIVITY_SETTINGS *a2)
{
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v5; // rsi
  _OWORD *v6; // rax
  __int64 v7; // rdx
  struct _INACTIVITY_SETTINGS *v8; // rcx
  __int128 v9; // xmm1

  v2 = 0;
  if ( a2 )
  {
    v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
    v6 = (_OWORD *)*((_QWORD *)this + 38);
    if ( v6 )
    {
      v7 = 4LL;
      v8 = a2;
      do
      {
        *(_OWORD *)v8 = *v6;
        *((_OWORD *)v8 + 1) = v6[1];
        *((_OWORD *)v8 + 2) = v6[2];
        *((_OWORD *)v8 + 3) = v6[3];
        *((_OWORD *)v8 + 4) = v6[4];
        *((_OWORD *)v8 + 5) = v6[5];
        *((_OWORD *)v8 + 6) = v6[6];
        v8 = (struct _INACTIVITY_SETTINGS *)((char *)v8 + 128);
        v9 = v6[7];
        v6 += 8;
        *((_OWORD *)v8 - 1) = v9;
        --v7;
      }
      while ( v7 );
      *(_OWORD *)v8 = *v6;
      *((_OWORD *)v8 + 1) = v6[1];
      *((_DWORD *)v8 + 8) = *((_DWORD *)v6 + 8);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_dddS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          79,
          *((_DWORD *)a2 + 2),
          *(_DWORD *)a2,
          *((_DWORD *)a2 + 2),
          *((_DWORD *)a2 + 1),
          (__int64)a2 + 12);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Eu, (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids);
      }
      v2 = 13;
    }
    RtlLeaveCriticalSection(v5);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids);
    }
    return 87;
  }
  return v2;
}
