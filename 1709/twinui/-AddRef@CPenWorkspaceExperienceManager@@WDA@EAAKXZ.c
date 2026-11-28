/*
 * XREFs of ?AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ @ 0x180104F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::AddRef(__int64 a1)
{
  return CHostExperienceManager::AddRef((CPenWorkspaceExperienceManager *)(a1 - 48));
}
