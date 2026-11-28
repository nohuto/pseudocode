/*
 * XREFs of ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180377B14
 * Callers:
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180375930 (-LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@S.c)
 * Callees:
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180376FE8 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18037788C (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowInternal(CPenWorkspaceExperienceManager *this, WCHAR *a2)
{
  if ( *((_DWORD *)this + 143) == 1 && (int)((double)(clock() - *((_DWORD *)this + 145)) / 1000.0 * 1000.0) < 2000 )
    return 0LL;
  if ( *((_DWORD *)this + 42) == 2 )
    return CPenWorkspaceExperienceManager::ReactivateApp(this, a2);
  return CPenWorkspaceExperienceManager::Show(this, (char *)a2);
}
