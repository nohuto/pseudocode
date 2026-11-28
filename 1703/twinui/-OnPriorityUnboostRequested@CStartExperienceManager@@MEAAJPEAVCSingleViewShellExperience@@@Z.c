/*
 * XREFs of ?OnPriorityUnboostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180041240
 * Callers:
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180047C74 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x180044790 (-UnboostPriority@CHostExperienceManager@@UEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartExperienceManager::OnPriorityUnboostRequested(
        CStartExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx
  HRESULT (__fastcall *v3)(CHostExperienceManager *); // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_dismissRequestedEvent.targets_.ptr_;
  if ( !ptr )
    return 0LL;
  v3 = (HRESULT (__fastcall *)(CHostExperienceManager *))ptr->__vftable[1].~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
  v4 = v3 == CHostExperienceManager::UnboostPriority
     ? CHostExperienceManager::UnboostPriority((CHostExperienceManager *)ptr)
     : ((__int64 (*)(void))v3)();
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x278u,
    "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    v4);
  return v5;
}
