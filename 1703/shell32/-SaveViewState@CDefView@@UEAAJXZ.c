/*
 * XREFs of ?SaveViewState@CDefView@@UEAAJXZ @ 0x18003AE40
 * Callers:
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18003C728 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x180078838 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180191BA0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1801D117C (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D1E4C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SaveViewState(CDefView *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_DWORD *)this + 355) )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 163) + 288LL))(*((_QWORD *)this + 163));
  return result;
}
