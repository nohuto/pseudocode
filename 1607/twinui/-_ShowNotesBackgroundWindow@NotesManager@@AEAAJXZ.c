/*
 * XREFs of ?_ShowNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x18044DCFC
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJXZ @ 0x180442F00 (-MoveIntoPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x18044B064 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 */

__int64 __fastcall NotesManager::_ShowNotesBackgroundWindow(NotesManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 21) || (v2 = NotesManager::_InitializeNotesBackgroundWindow((HWND *)this), v3 = v2, v2 >= 0) )
  {
    v5 = *((_QWORD *)this + 57);
    if ( v5 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, *((_QWORD *)this + 21), 0LL);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xDE2,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v6);
    }
    ShowWindow(*((HWND *)this + 21), 5);
    UpdateWindow(*((HWND *)this + 21));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDDC,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
