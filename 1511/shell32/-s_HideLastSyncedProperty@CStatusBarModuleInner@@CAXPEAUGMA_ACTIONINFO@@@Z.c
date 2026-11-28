/*
 * XREFs of ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x180413E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18003B714 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 */

void __fastcall CStatusBarModuleInner::s_HideLastSyncedProperty(CStatusBarModuleInner **a1)
{
  if ( !*((_DWORD *)a1 + 8) )
    CStatusBarModuleInner::_FetchProperties(a1[1], 1);
}
