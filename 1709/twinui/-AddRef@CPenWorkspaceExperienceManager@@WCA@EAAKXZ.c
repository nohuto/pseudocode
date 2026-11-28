/*
 * XREFs of ?AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ @ 0x180104F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::AddRef(__int64 a1)
{
  return CHostExperienceManager::AddRef((CPenWorkspaceExperienceManager *)(a1 - 32));
}
