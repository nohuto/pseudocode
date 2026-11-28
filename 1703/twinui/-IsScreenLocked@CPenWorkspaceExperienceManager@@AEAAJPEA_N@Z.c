/*
 * XREFs of ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x18027200C
 * Callers:
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180271E44 (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802753BC (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall CPenWorkspaceExperienceManager::IsScreenLocked(CPenWorkspaceExperienceManager *this, bool *pValue)
{
  const char *v3; // r9
  HRESULT result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int lockedParameter; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]

  v7 = HIDWORD(this);
  lockedParameter = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &lockedParameter, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x734u,
             "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
             v3);
  result = 0;
  *pValue = lockedParameter != 0;
  return result;
}
