/*
 * XREFs of ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ @ 0x180042820
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ @ 0x1800427F0 (-CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x180042894 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TransitionCoordinator::OnIncomingTransitionStarted(TransitionCoordinator *this)
{
  char *v1; // rbx
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 72) )
    return 0LL;
  v1 = (char *)this - 64;
  TransitionCoordinator::CancelFacadeTimeoutTimer((TransitionCoordinator *)((char *)this - 64));
  v2 = TransitionCoordinator::StopCoordination(v1, 0LL);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x100,
    (unsigned int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}
