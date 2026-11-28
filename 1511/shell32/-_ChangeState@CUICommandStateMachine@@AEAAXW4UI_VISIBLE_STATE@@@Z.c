/*
 * XREFs of ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x18047AFF0
 * Callers:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x18047B09C (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1804A6508 (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 */

void __fastcall CUICommandStateMachine::_ChangeState(__int64 a1, int a2)
{
  CUIDisplayStateMachine *v4; // rcx
  __int64 v5; // rdi

  if ( a2 != 14 )
  {
    *(_DWORD *)(a1 + 12) = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 16) = a2;
    v4 = (CUIDisplayStateMachine *)(a1 + 24);
    *((_DWORD *)v4 + 2) = a2;
    CUIDisplayStateMachine::_EvaluateEvent(v4);
    v5 = *(_QWORD *)(a1 + 160);
    if ( v5 )
    {
      switch ( a2 )
      {
        case 6:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
          break;
        case 4:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
          break;
        case 8:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 104LL))(*(_QWORD *)(a1 + 160));
          if ( *(_DWORD *)(a1 + 12) == 2 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 160) + 32LL))(*(_QWORD *)(a1 + 160));
          break;
      }
    }
  }
}
