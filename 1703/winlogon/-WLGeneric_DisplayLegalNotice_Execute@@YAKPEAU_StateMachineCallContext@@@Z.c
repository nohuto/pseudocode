/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400107C0
 * Callers:
 *     StateMachineWorkerCallback @ 0x140014210 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140010414 (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x14002A6E8 (-IsUserOOBE@@YA_NXZ.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_DisplayLegalNotice_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rbx
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
  }
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( !IsUserOOBE() && (unsigned int)DisplayLegalNotices(v2) )
    return WlStateMachineSetSignal(1LL, 0LL);
  result = 13LL;
  if ( qword_140097430 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
  return result;
}
