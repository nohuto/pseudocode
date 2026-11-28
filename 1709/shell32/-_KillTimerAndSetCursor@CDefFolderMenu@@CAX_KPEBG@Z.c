/*
 * XREFs of ?_KillTimerAndSetCursor@CDefFolderMenu@@CAX_KPEBG@Z @ 0x1801FF260
 * Callers:
 *     ?OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z @ 0x1801FE0C0 (-OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z.c)
 *     ?_TimerProc@CDefFolderMenu@@CAXPEAUHWND__@@I_KK@Z @ 0x1801FF940 (-_TimerProc@CDefFolderMenu@@CAXPEAUHWND__@@I_KK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefFolderMenu::_KillTimerAndSetCursor(UINT_PTR uIDEvent, LPCWSTR lpCursorName)
{
  HCURSOR CursorW; // rax

  KillTimer(0LL, uIDEvent);
  CursorW = LoadCursorW(0LL, lpCursorName);
  SetCursor(CursorW);
}
