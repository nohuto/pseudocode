/*
 * XREFs of ?GetRuntimeClassName@CHostExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180241F60
 * Callers:
 *     ?GetRuntimeClassName@CHostExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180104690 (-GetRuntimeClassName@CHostExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CHostExperienceManager@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801046A0 (-GetRuntimeClassName@CHostExperienceManager@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHostExperienceManager::GetRuntimeClassName(CHostExperienceManager *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.HostExperienceManager", 0x37u, runtimeName);
}
