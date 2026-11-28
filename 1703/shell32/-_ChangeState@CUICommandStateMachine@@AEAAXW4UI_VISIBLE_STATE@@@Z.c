/*
 * XREFs of ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x1803EA858
 * Callers:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1803EA8E4 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x180419764 (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 */

void __fastcall CUICommandStateMachine::_ChangeState(__int64 a1, int a2)
{
  CUIDisplayStateMachine *v4; // rcx
  __int64 v5; // rcx
  void (*v6)(void); // rax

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
          v6 = *(void (**)(void))(*(_QWORD *)v5 + 80LL);
LABEL_10:
          v6();
          return;
        case 4:
          v6 = *(void (**)(void))(*(_QWORD *)v5 + 48LL);
          goto LABEL_10;
        case 8:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 104LL))(v5);
          if ( *(_DWORD *)(a1 + 12) == 2 )
          {
            v6 = *(void (**)(void))(**(_QWORD **)(a1 + 160) + 32LL);
            goto LABEL_10;
          }
          break;
      }
    }
  }
}
