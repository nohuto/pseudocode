/*
 * XREFs of ?OnIdleStateChanged@CCortanaExperienceManager@@UEAAJH@Z @ 0x18004C930
 * Callers:
 *     <none>
 * Callees:
 *     ?OnIdleStateChanged@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x18004D490 (-OnIdleStateChanged@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::OnIdleStateChanged(CCortanaExperienceManager *this, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CCortanaExperienceManager::OnIdleStateChanged((CCortanaExperienceManager *)((char *)this + 64), 0LL, a2 != 0);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x62B,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}
