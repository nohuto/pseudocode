/*
 * XREFs of ?BoostPriority@CHostExperienceManager@@UEAAJXZ @ 0x1800DB480
 * Callers:
 *     ?OnPriorityBoostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800FB9F0 (-OnPriorityBoostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x1800DB250 (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CHostExperienceManager::BoostPriority(CHostExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ++*((_DWORD *)this + 87);
  v1 = CHostExperienceManager::BoostPriorityHelper((CHostExperienceManager *)((char *)this - 16));
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)v1,
      v4);
  return v2;
}
