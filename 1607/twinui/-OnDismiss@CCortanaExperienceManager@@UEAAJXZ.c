/*
 * XREFs of ?OnDismiss@CCortanaExperienceManager@@UEAAJXZ @ 0x18035CCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissCortanaApp@CCortanaExperienceManager@@AEAAJXZ @ 0x18004C9CC (-DismissCortanaApp@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::OnDismiss(CCortanaExperienceManager *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CCortanaExperienceManager::DismissCortanaApp((CCortanaExperienceManager *)((char *)this - 16));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x379,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
  return 0LL;
}
