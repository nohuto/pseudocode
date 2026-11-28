/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x14003D6CC
 * Callers:
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140010940 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x140038D58 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 */

void __fastcall _TlgWriteActivityAutoStop<70368744177664,5>(const struct _TlgProvider_t *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
  {
    if ( TlgKeywordOn(a1, 0x400000000000uLL) )
      TlgWrite(v1, &unk_14007E99E, v2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
