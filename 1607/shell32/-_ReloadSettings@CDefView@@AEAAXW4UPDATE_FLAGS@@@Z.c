/*
 * XREFs of ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1800B6E64
 * Callers:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B6DC4 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x1800B5868 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800B5E70 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800B83C4 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 */

__int64 __fastcall CDefView::_ReloadSettings(CDefView *a1, char a2)
{
  int v4; // ebx

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( (a2 & 0x10) != 0 )
    CDefView::_CallRefresh(a1, 1);
  v4 = *((_DWORD *)a1 + 164);
  CDefView::_SetUpMenus(a1, v4);
  *((_DWORD *)a1 + 164) = v4;
  CDefView::_ApplySettings(a1, (unsigned __int8)(a2 & 4) >> 2, 1);
  return IsPathSharedW(&pszPath, 1LL);
}
