/*
 * XREFs of ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x180250E44
 * Callers:
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180250C84 (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18025409C (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::IsScreenLocked(CPenWorkspaceExperienceManager *this, bool *pValue)
{
  const char *v3; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 lockedParameter; // [rsp+30h] [rbp+8h] BYREF

  HIDWORD(lockedParameter) = HIDWORD(this);
  LODWORD(lockedParameter) = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &lockedParameter, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x719u,
             "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
             v3);
  *pValue = (_DWORD)lockedParameter != 0;
  return 0LL;
}
