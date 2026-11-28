/*
 * XREFs of ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x180361960
 * Callers:
 *     wil::details::ScopeExitFn__lambda_7da963364c9cfe59a2675bd281311759___::_ScopeExitFn__lambda_7da963364c9cfe59a2675bd281311759___ @ 0x180344008 (wil--details--ScopeExitFn__lambda_7da963364c9cfe59a2675bd281311759___--_ScopeExitFn__lambda_7da9.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1803484E0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18035D3BC (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::_HideNotesBackgroundWindow(NotesManager *this)
{
  HWND__ *m_notesBackgroundHwnd; // rdi
  DWORD CurrentThreadId; // ebx
  const char *v3; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  m_notesBackgroundHwnd = this->m_notesBackgroundHwnd;
  if ( m_notesBackgroundHwnd )
  {
    this->m_notesBackgroundHwnd = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    if ( GetWindowThreadProcessId(m_notesBackgroundHwnd, 0LL) == CurrentThreadId )
    {
      if ( !DestroyWindow(m_notesBackgroundHwnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x108Fu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v3);
    }
    else
    {
      SendMessageW(m_notesBackgroundHwnd, 0x401u, 0LL, 0LL);
    }
  }
  return 0LL;
}
