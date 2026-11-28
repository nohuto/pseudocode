/*
 * XREFs of ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010860
 * Callers:
 *     <none>
 * Callees:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0E0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400103A4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_MPRLogonNotify_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx
  __int64 result; // rax

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_005039a6972d37871f7716edbb226b59_Traceguids);
  }
  MprLogonNotifyHelper(v1, 0);
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  result = 13LL;
  if ( qword_140097430 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
  return result;
}
