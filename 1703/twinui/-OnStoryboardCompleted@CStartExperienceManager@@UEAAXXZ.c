/*
 * XREFs of ?OnStoryboardCompleted@CStartExperienceManager@@UEAAXXZ @ 0x180018FB0
 * Callers:
 *     ?v_WndProc@DummyWindow@CExperienceManagerAnimationHelper@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009A110 (-v_WndProc@DummyWindow@CExperienceManagerAnimationHelper@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ @ 0x1800182A0 (-OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStartExperienceManager::OnStoryboardCompleted(CStartExperienceManager *this)
{
  IAgileReference *ptr; // rcx
  __int64 (*Resolve)(void); // rax
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_viewExperience._agileUnboost.ptr_;
  Resolve = (__int64 (*)(void))ptr->__vftable[1].Resolve;
  if ( (char *)Resolve == (char *)TransitionCoordinator::OnOutgoingTransitionCompleted )
    v3 = TransitionCoordinator::OnOutgoingTransitionCompleted((TransitionCoordinator *)ptr);
  else
    v3 = Resolve();
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x129u,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v3);
}
