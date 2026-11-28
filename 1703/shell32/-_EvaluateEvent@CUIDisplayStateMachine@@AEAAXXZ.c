/*
 * XREFs of ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x180419764
 * Callers:
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x1803EA858 (-_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x180419640 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1804196D8 (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 * Callees:
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x18041961C (-MillisecondsElapsed@CTimeCounter@@QEAA_KXZ.c)
 *     ?_ChangeState@CUIDisplayStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x180419708 (-_ChangeState@CUIDisplayStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 */

void __fastcall CUIDisplayStateMachine::_EvaluateEvent(CUIDisplayStateMachine *this)
{
  __int64 v2; // rdi
  ULONGLONG v3; // r8
  CTimeCounter *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = *((int *)&unk_18058EAC0 + 48 * *(int *)this + 3 * *((int *)this + 2) + 2);
  v5 = *(_QWORD *)((char *)&unk_18058EAC0 + 192 * *(int *)this + 12 * *((int *)this + 2));
  if ( (_DWORD)v5 != 14 )
  {
    v3 = 0LL;
    if ( HIDWORD(v5) )
    {
      if ( HIDWORD(v5) == 1 )
      {
        v4 = (CUIDisplayStateMachine *)((char *)this + 40);
      }
      else
      {
        if ( HIDWORD(v5) != 2 )
          goto LABEL_9;
        v4 = (CUIDisplayStateMachine *)((char *)this + 64);
      }
    }
    else
    {
      v4 = (CUIDisplayStateMachine *)((char *)this + 16);
    }
    v3 = CTimeCounter::MillisecondsElapsed(v4);
LABEL_9:
    if ( v3 >= 9 * v2 / 0xAuLL )
      CUIDisplayStateMachine::_ChangeState((__int64)this, v5);
  }
}
