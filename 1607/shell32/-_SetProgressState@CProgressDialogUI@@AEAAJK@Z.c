/*
 * XREFs of ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x1803EEABC
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x1800236BC (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18002380C (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803EF4CC (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x18002334C (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialogUI::_SetProgressState(HWND *this, WPARAM wParam)
{
  int v2; // ebx
  __int64 v4; // r8

  v2 = wParam;
  SendMessageW(this[35], 0x410u, (unsigned int)wParam, 0LL);
  if ( CProgressDialogUI::_EnsureTaskbarProgress((CProgressDialogUI *)this) >= 0 )
  {
    v4 = 2LL;
    if ( v2 == 2 )
    {
      v4 = 4LL;
    }
    else if ( v2 == 3 )
    {
      v4 = 8LL;
    }
    (*(void (__fastcall **)(HWND, _QWORD, __int64))(*(_QWORD *)this[33] + 80LL))(
      this[33],
      *((_QWORD *)this[31] + 13),
      v4);
  }
  return 0LL;
}
