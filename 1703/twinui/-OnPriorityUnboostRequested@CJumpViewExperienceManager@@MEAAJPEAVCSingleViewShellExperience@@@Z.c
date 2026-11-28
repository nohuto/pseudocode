/*
 * XREFs of ?OnPriorityUnboostRequested@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802676D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CJumpViewExperienceManager::OnPriorityUnboostRequested(
        CJumpViewExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v2; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2.refCount = (unsigned __int64)this->refCount_;
  if ( !v2.refCount )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, CSingleViewShellExperience *))(*(_QWORD *)v2.refCount + 56LL))(
         v2,
         __formal);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x26Du,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      v3);
  return v4;
}
