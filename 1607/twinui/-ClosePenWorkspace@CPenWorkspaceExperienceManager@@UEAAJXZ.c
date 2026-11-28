/*
 * XREFs of ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180374C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ClosePenWorkspace(CPenWorkspaceExperienceManager *this)
{
  if ( *((_DWORD *)this + 42) == 2 )
    return CPenWorkspaceExperienceManager::Hide(this, 1);
  else
    return 0LL;
}
