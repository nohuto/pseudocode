/*
 * XREFs of ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800B54C0
 * Callers:
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B6EEC (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x1800CC0BC (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180158F10 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x18028C1A0 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SaveViewState(CDefView *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_DWORD *)this + 355) )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 163) + 288LL))(*((_QWORD *)this + 163));
  return result;
}
