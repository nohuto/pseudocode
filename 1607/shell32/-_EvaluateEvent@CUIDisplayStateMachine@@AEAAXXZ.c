/*
 * XREFs of ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1801640EC
 * Callers:
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1801641EC (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x180166A94 (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180166B24 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 * Callees:
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x180163030 (-MillisecondsElapsed@CTimeCounter@@QEAA_KXZ.c)
 *     ?_ChangeState@CUIDisplayStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x180164184 (-_ChangeState@CUIDisplayStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 */

void __fastcall CUIDisplayStateMachine::_EvaluateEvent(CUIDisplayStateMachine *this)
{
  __int64 v2; // rdi
  ULONGLONG v3; // r8
  CTimeCounter *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = *((int *)&unk_18062AC20 + 48 * *(int *)this + 3 * *((int *)this + 2) + 2);
  v5 = *(_QWORD *)((char *)&unk_18062AC20 + 192 * *(int *)this + 12 * *((int *)this + 2));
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
        {
LABEL_5:
          if ( v3 >= 9 * v2 / 0xAuLL )
            CUIDisplayStateMachine::_ChangeState(this, (unsigned int)v5);
          return;
        }
        v4 = (CUIDisplayStateMachine *)((char *)this + 64);
      }
    }
    else
    {
      v4 = (CUIDisplayStateMachine *)((char *)this + 16);
    }
    v3 = CTimeCounter::MillisecondsElapsed(v4);
    goto LABEL_5;
  }
}
