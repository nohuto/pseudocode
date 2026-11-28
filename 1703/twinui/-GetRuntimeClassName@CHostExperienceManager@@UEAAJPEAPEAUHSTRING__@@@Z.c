/*
 * XREFs of ?GetRuntimeClassName@CHostExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18025F010
 * Callers:
 *     ?GetRuntimeClassName@CHostExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012FAF0 (-GetRuntimeClassName@CHostExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CHostExperienceManager@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012FB00 (-GetRuntimeClassName@CHostExperienceManager@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHostExperienceManager::GetRuntimeClassName(CHostExperienceManager *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.HostExperienceManager", 0x37u, runtimeName);
}
