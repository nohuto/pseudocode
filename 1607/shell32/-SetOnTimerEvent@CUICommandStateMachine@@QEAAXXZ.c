/*
 * XREFs of ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x180166A94
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180164F5C (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x1800938A0 (-_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x180163030 (-MillisecondsElapsed@CTimeCounter@@QEAA_KXZ.c)
 *     ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x180164060 (-_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1801640EC (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1801641EC (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 */

void __fastcall CUICommandStateMachine::SetOnTimerEvent(CUICommandStateMachine *this)
{
  CUIDisplayStateMachine *v1; // rdi
  ULONGLONG v3; // rbx

  v1 = (CUICommandStateMachine *)((char *)this + 24);
  if ( *((_BYTE *)this + 120) )
  {
    v3 = 9LL * *((_QWORD *)this + 19) / 0xAuLL;
    if ( CTimeCounter::MillisecondsElapsed((CUICommandStateMachine *)((char *)this + 128)) >= v3 )
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(v1);
  }
  if ( *((_BYTE *)v1 + 97) && !*((_BYTE *)v1 + 96) )
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(v1);
  CUIDisplayStateMachine::_EvaluateEvent(v1);
  if ( *((_BYTE *)v1 + 98) && !*((_BYTE *)v1 + 96) )
    CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(v1);
  if ( *((_BYTE *)v1 + 97) && !*((_BYTE *)v1 + 96) )
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(v1);
  *(_DWORD *)this = 5;
  CUICommandStateMachine::_EvaluateEvent(this, 0LL);
}
