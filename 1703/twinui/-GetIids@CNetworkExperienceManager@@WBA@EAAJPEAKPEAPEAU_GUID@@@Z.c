/*
 * XREFs of ?GetIids@CNetworkExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180130300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNetworkExperienceManager::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CNetworkExperienceManager::GetIids((CNetworkExperienceManager *)(a1 - 16), a2, a3);
}
