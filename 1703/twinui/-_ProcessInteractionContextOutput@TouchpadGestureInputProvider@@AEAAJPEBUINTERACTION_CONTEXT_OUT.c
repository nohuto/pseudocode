/*
 * XREFs of ?_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18047ACE4
 * Callers:
 *     ?s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18047AE80 (-s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_ProcessInteractionContextOutput(
        TouchpadGestureInputProvider *this,
        const INTERACTION_CONTEXT_OUTPUT *pOutput)
{
  unsigned int m_lastProcessedPointerId; // eax
  ITouchpadGestureHandler *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  InteractionContextOutputInfo info; // [rsp+30h] [rbp+8h] BYREF

  info.contactCount = this->m_contactCount;
  m_lastProcessedPointerId = this->m_lastProcessedPointerId;
  ptr = this->m_outputHandler.ptr_;
  info.pointerId = m_lastProcessedPointerId;
  v4 = ptr->ProcessInteractionContextOutput(ptr, &info, pOutput);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x125u,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v4);
  return v5;
}
