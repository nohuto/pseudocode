/*
 * XREFs of ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140002680
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400028D0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140004320 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

__int64 __fastcall CUser::UpdateLogonDataOnUnlock(
        CUser *this,
        struct _MSV1_0_INTERACTIVE_PROFILE *a2,
        const struct _FILETIME *a3,
        struct _QUOTA_LIMITS *a4)
{
  *((struct _FILETIME *)this + 28) = *a3;
  if ( a4 )
    *(struct _QUOTA_LIMITS *)((char *)this + 152) = *a4;
  *(_QWORD *)(*((_QWORD *)this + 27) + 48LL) = a2->PasswordMustChange.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 27) + 16LL) = a2->LogoffTime.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 27) + 32LL) = a2->PasswordLastSet.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 27) + 40LL) = a2->PasswordCanChange.QuadPart;
  *(_DWORD *)(*((_QWORD *)this + 27) + 152LL) = a2->UserFlags;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
  }
  CUser::StartDeferredPostAuthenticationWork(this);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
  }
  return 0LL;
}
