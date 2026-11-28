/*
 * XREFs of SHSettingsChanged @ 0x180071CC0
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180072D0C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SHSettingsChanged(__int64 a1, const WCHAR *a2)
{
  if ( !a1 && !a2
    || a2 && (!StrCmpICW(L"Policy", a2) || !StrCmpICW(L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies", a2)) )
  {
    SHGlobalCounterIncrement(GLOBALCOUNTER_RESTRICTIONS);
  }
}
