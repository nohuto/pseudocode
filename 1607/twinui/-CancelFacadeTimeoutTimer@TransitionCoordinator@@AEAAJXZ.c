/*
 * XREFs of ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ @ 0x1800427F0
 * Callers:
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ @ 0x180042820 (-OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ.c)
 *     ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180042860 (-TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TransitionCoordinator::CancelFacadeTimeoutTimer(TransitionCoordinator *this)
{
  __int64 v1; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 22);
  if ( !v1 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (unsigned int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (const char *)(unsigned int)v3,
      v5);
  return v4;
}
