/*
 * XREFs of ?OnIdleStateChanged@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x180018CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z @ 0x1800188DC (-ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CStartExperienceManager::OnIdleStateChanged(
        CStartExperienceManager *this,
        CSingleViewShellExperience *sender,
        unsigned __int8 isSessionIdle)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( sender->_viewState != NotVisible )
  {
    v4 = CStartExperienceManager::ReactivateHelper(
           (CStartExperienceManager *)((char *)this - 96),
           L"OnUserSessionIdle",
           isSessionIdle);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2FFu,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        v4);
  }
  return 0LL;
}
