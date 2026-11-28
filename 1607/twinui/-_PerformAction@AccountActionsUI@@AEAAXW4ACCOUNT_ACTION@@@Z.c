/*
 * XREFs of ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1804CF734
 * Callers:
 *     ?OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804CF020 (-OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Destroy@AccountActionsUI@@QEAAJXZ @ 0x1804CED7C (-Destroy@AccountActionsUI@@QEAAJXZ.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1804CF408 (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 */

void __fastcall AccountActionsUI::_PerformAction(__int64 a1, int a2)
{
  const EVENT_DESCRIPTOR *v4; // rdx
  int v5; // edx
  int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rsi
  const EVENT_DESCRIPTOR *v9; // rdx

  if ( *(_DWORD *)(a1 + 212) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v4 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_AccountCommand_Start;
LABEL_6:
      Template_q(Microsoft_Windows_Immersive_ShellHandle, v4, *(_DWORD *)(a1 + 280));
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v4 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_CredentialCommand_Start;
    goto LABEL_6;
  }
  v5 = *(_DWORD *)(a1 + 212);
  if ( v5 == 1
    || a2 != 2
    || (v6 = AccountActionsUI::_DeleteCredential(
               *(HWND *)(*(_QWORD *)(a1 + 264) + 24LL),
               v5,
               *(_QWORD *)(a1 + 216),
               *(_QWORD *)(a1 + 240)),
        v6 >= 0) )
  {
    v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      *v7 = *(_QWORD *)(*(_QWORD *)(a1 + 264) + 24LL);
      *((_DWORD *)v7 + 3) = a2;
      *((_DWORD *)v7 + 2) = *(_DWORD *)(a1 + 280);
      *((_DWORD *)v7 + 4) = *(_DWORD *)(a1 + 212);
      AccountActionsUI::Destroy((AccountActionsUI *)a1);
      if ( QueueUserWorkItem(
             (LPTHREAD_START_ROUTINE)lambda_37908a737a98376e9ff0c0e404fa5bfb_::_lambda_invoker_cdecl_,
             v8,
             0) )
      {
        v6 = 0;
      }
      else
      {
        v6 = -2147467259;
        operator delete(v8);
      }
    }
    else
    {
      v6 = -2147024882;
    }
  }
  if ( *(_DWORD *)(a1 + 212) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return;
    v9 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_AccountCommand_Stop;
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return;
    v9 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_CredentialCommand_Stop;
  }
  Template_q(Microsoft_Windows_Immersive_ShellHandle, v9, v6);
}
