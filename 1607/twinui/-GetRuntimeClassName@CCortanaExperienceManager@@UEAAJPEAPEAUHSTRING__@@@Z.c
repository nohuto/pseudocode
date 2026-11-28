/*
 * XREFs of ?GetRuntimeClassName@CCortanaExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18035C0A0
 * Callers:
 *     ?GetRuntimeClassName@CCortanaExperienceManager@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E19E0 (-GetRuntimeClassName@CCortanaExperienceManager@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCortanaExperienceManager::GetRuntimeClassName(CCortanaExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.CortanaExperienceManager", 0x3Au, a2);
}
