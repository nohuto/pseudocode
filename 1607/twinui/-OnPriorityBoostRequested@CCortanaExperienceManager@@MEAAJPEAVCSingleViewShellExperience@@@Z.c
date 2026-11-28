/*
 * XREFs of ?OnPriorityBoostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F6CB0
 * Callers:
 *     ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180110AC4 (-BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     ?ApplyPriorityBoostIfNeeded@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F6CE0 (-ApplyPriorityBoostIfNeeded@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::OnPriorityBoostRequested(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ++*((_DWORD *)this + 86);
  v2 = CCortanaExperienceManager::ApplyPriorityBoostIfNeeded((CCortanaExperienceManager *)((char *)this - 88));
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60D,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v2,
      v5);
  return v3;
}
