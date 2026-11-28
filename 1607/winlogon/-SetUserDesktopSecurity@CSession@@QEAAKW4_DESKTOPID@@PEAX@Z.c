/*
 * XREFs of ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14001C45C
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z @ 0x14004C4C4 (-CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z.c)
 * Callees:
 *     SetUserDesktopSecurity @ 0x140018C50 (SetUserDesktopSecurity.c)
 */

__int64 __fastcall CSession::SetUserDesktopSecurity(__int64 a1, int a2, void *a3)
{
  int v3; // edx
  void *v4; // rcx

  v3 = a2 - 1;
  if ( !v3 )
  {
    v4 = *(void **)(a1 + 136);
    return SetUserDesktopSecurity(v4, a3);
  }
  if ( v3 == 1 )
  {
    v4 = *(void **)(a1 + 120);
    return SetUserDesktopSecurity(v4, a3);
  }
  return 87LL;
}
