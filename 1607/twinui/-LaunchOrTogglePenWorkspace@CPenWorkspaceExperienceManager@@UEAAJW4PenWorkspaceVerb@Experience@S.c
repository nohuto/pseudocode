/*
 * XREFs of ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180375930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x18037765C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18037788C (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspace(
        CPenWorkspaceExperienceManager *a1,
        int a2)
{
  int v3; // edx
  int v4; // edx
  int v6; // eax
  unsigned int v7; // ebx
  const unsigned __int16 *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v8 = L"LaunchMode=Home";
    return CPenWorkspaceExperienceManager::ShowInternal(a1, v8);
  }
  v3 = a2 - 1;
  if ( !v3 )
  {
    v8 = L"LaunchMode=Remember";
    return CPenWorkspaceExperienceManager::ShowInternal(a1, v8);
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v8 = L"LaunchMode=Create";
    return CPenWorkspaceExperienceManager::ShowInternal(a1, v8);
  }
  if ( v4 != 1 )
    return 0LL;
  CPenWorkspaceExperienceManager::SetBorderAccent(a1, 0);
  if ( *((_DWORD *)a1 + 42) == 2 )
    return CPenWorkspaceExperienceManager::ReactivateApp(a1, L"LaunchMode=Capture");
  v6 = CPenWorkspaceExperienceManager::Show(a1, L"LaunchMode=Capture");
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4ED,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
