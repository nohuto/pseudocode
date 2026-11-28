/*
 * XREFs of ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400028C8
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001270 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140015184 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

__int64 __fastcall CUser::UpdateLogonDataOnUnlock(
        CUser *this,
        struct _MSV1_0_INTERACTIVE_PROFILE *a2,
        const struct _FILETIME *a3,
        struct _QUOTA_LIMITS *a4)
{
  *(struct _FILETIME *)((char *)this + 236) = *a3;
  if ( a4 )
    *(struct _QUOTA_LIMITS *)((char *)this + 160) = *a4;
  *(_QWORD *)(*((_QWORD *)this + 28) + 48LL) = a2->PasswordMustChange.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 28) + 16LL) = a2->LogoffTime.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 28) + 32LL) = a2->PasswordLastSet.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 28) + 40LL) = a2->PasswordCanChange.QuadPart;
  *(_DWORD *)(*((_QWORD *)this + 28) + 152LL) = a2->UserFlags;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
  }
  CUser::StartDeferredPostAuthenticationWork(this);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
  }
  return 0LL;
}
