/*
 * XREFs of ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x14004BF14
 * Callers:
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400420A0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140015184 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

__int64 __fastcall CUser::UpdateLogonDataOnReconnect(CUser *this)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *((_QWORD *)this + 8) + 152LL;
  *(_QWORD *)(*((_QWORD *)this + 28) + 16LL) = *(_QWORD *)v2;
  *(_QWORD *)(*((_QWORD *)this + 28) + 32LL) = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(*((_QWORD *)this + 28) + 40LL) = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(*((_QWORD *)this + 28) + 48LL) = *(_QWORD *)(v2 + 24);
  *(_DWORD *)(*((_QWORD *)this + 28) + 152LL) = *(_DWORD *)(v2 + 88);
  *(_QWORD *)((char *)this + 236) = *(_QWORD *)(v2 + 32);
  v3 = *((_QWORD *)this + 9);
  *((_OWORD *)this + 10) = *(_OWORD *)(v2 + 40);
  *((_OWORD *)this + 11) = *(_OWORD *)(v2 + 56);
  *((_OWORD *)this + 12) = *(_OWORD *)(v2 + 72);
  *(_DWORD *)(v3 + 264) = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Fu, (__int64)&WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
  }
  CUser::StartDeferredPostAuthenticationWork((PTP_TIMER *)this);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, (__int64)&WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
  }
  return 0LL;
}
