/*
 * XREFs of ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040960
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14004D768 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x1400540A0 (WlSecureDesktoppIsRequestInProgress.c)
 */

unsigned int __fastcall WLGeneric_CAD_Execute(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  __int64 v4; // rcx
  unsigned int v6; // edx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD4u, (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  if ( *((_DWORD *)a1 + 16) == 3 )
  {
    v2 = (CMachine *)SecureDesktopPendingRequest;
    if ( SecureDesktopPendingRequest ? WlSecureDesktoppIsRequestInProgress() : 0 )
    {
      v4 = 15LL;
      return WlStateMachineSetSignal(v4, 0LL);
    }
  }
  v7 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        v2,
                        (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\SystemProtected",
                        (const WCHAR *)L"DisableCAD",
                        0,
                        (BYTE *)&v7)
    && v7 == 1 )
  {
    v4 = 0LL;
    return WlStateMachineSetSignal(v4, 0LL);
  }
  return HandleSecurityOptions(a1, v6);
}
