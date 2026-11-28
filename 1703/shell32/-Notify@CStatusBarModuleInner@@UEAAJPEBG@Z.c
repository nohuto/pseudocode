/*
 * XREFs of ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z @ 0x18000F3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x18000DEDC (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18000E308 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  if ( StrCmpICW(a2, L"StatusBar_Visible") )
  {
    if ( !StrCmpICW(a2, L"SettingsChanged") )
      CStatusBarModuleInner::_UpdateViewButtons((CStatusBarModuleInner *)(this - 27));
  }
  else
  {
    CStatusBarModuleInner::_UpdateVisibility(this - 27, 0);
  }
  return 0LL;
}
