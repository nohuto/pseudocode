/*
 * XREFs of ?OnStoryboardCompleted@CStartExperienceManager@@UEAAXXZ @ 0x180052480
 * Callers:
 *     ?v_WndProc@DummyWindow@CExperienceManagerAnimationHelper@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C9260 (-v_WndProc@DummyWindow@CExperienceManagerAnimationHelper@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ @ 0x180042970 (-OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStartExperienceManager::OnStoryboardCompleted(
        CStartExperienceManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  TransitionCoordinator *v5; // rcx
  __int64 (*v6)(void); // rax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (TransitionCoordinator *)*((_QWORD *)this + 60);
  v6 = *(__int64 (**)(void))(*(_QWORD *)v5 + 56LL);
  if ( (char *)v6 == (char *)TransitionCoordinator::OnOutgoingTransitionCompleted )
    v7 = TransitionCoordinator::OnOutgoingTransitionCompleted(v5);
  else
    v7 = v6();
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x128,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      a5);
}
