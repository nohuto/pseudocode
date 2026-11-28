/*
 * XREFs of ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x180164060
 * Callers:
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x180166A94 (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(CUIDisplayStateMachine *this)
{
  void (***v2)(void); // rcx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  void (*v7)(void); // rax
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx

  v2 = (void (***)(void))*((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = *(_DWORD *)this;
    *((_BYTE *)this + 97) = 0;
    if ( v3 <= 7 )
    {
      if ( v3 == 7 )
      {
        v7 = (*v2)[12];
        goto LABEL_9;
      }
      if ( !v3 )
      {
        v7 = **v2;
        goto LABEL_9;
      }
      v10 = v3 - 1;
      if ( !v10 )
      {
        v7 = (*v2)[2];
        goto LABEL_9;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v7 = (*v2)[3];
        goto LABEL_9;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v7 = (*v2)[5];
        goto LABEL_9;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        v7 = (*v2)[7];
        goto LABEL_9;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v7 = (*v2)[9];
        goto LABEL_9;
      }
      if ( v14 == 1 )
      {
        v7 = (*v2)[11];
        goto LABEL_9;
      }
    }
    else
    {
      v4 = v3 - 8;
      if ( !v4 )
      {
        v7 = (*v2)[14];
        goto LABEL_9;
      }
      v5 = v4 - 1;
      if ( !v5 )
      {
        v7 = (*v2)[15];
        goto LABEL_9;
      }
      v6 = v5 - 1;
      if ( !v6 )
      {
        v7 = (*v2)[16];
LABEL_9:
        v7();
        return;
      }
      v8 = v6 - 1;
      if ( !v8 )
      {
        v7 = (*v2)[17];
        goto LABEL_9;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        v7 = (*v2)[18];
        goto LABEL_9;
      }
      if ( v9 == 1 )
      {
        v7 = (*v2)[19];
        goto LABEL_9;
      }
    }
  }
}
