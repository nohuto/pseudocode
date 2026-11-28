/*
 * XREFs of ?BoostPriority@CHostExperienceManager@@UEAAJXZ @ 0x180082D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x180082C7C (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CHostExperienceManager::BoostPriority(CHostExperienceManager *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ++this->_messageServiceCookieStartReady;
  v1 = CHostExperienceManager::BoostPriorityHelper((CHostExperienceManager *)((char *)this - 16));
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA0u,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v1);
  return v2;
}
