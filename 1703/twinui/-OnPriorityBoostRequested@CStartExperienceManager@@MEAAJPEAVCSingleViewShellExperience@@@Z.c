/*
 * XREFs of ?OnPriorityBoostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800411C0
 * Callers:
 *     ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180047EC0 (-BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     ?BoostPriority@CHostExperienceManager@@UEAAJXZ @ 0x180044880 (-BoostPriority@CHostExperienceManager@@UEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartExperienceManager::OnPriorityBoostRequested(
        CStartExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx
  HRESULT (__fastcall *Release)(CHostExperienceManager *); // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_dismissRequestedEvent.targets_.ptr_;
  if ( !ptr )
    return 0LL;
  Release = (HRESULT (__fastcall *)(CHostExperienceManager *))ptr->__vftable[1].Release;
  v4 = Release == CHostExperienceManager::BoostPriority
     ? CHostExperienceManager::BoostPriority((CHostExperienceManager *)ptr)
     : ((__int64 (*)(void))Release)();
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x26Eu,
    "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    v4);
  return v5;
}
