/*
 * XREFs of ?AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ @ 0x180104FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::AddRef(__int64 a1)
{
  return CHostExperienceManager::AddRef((CPenWorkspaceExperienceManager *)(a1 - 72));
}
