/*
 * XREFs of ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18044A628
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x180443450 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18010D7FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x180449C68 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetWindowToMoveBelowInDesktop(HWND *this, HWND *a2)
{
  __int64 v4; // rbx
  HWND ForegroundWindow; // rax
  HWND v6; // rbp
  HWND Ancestor; // rdi
  char v8; // bp
  HWND *v9; // rax
  HWND v10; // rcx
  __int128 v12; // [rsp+28h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v4 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  v6 = ForegroundWindow;
  if ( !ForegroundWindow )
    goto LABEL_15;
  Ancestor = GetAncestor(ForegroundWindow, 3u);
  if ( !Ancestor )
    Ancestor = v6;
  if ( (GetWindowLongPtrW(Ancestor, -20) & 8) != 0 )
    goto LABEL_15;
  v4 = (__int64)Ancestor;
  if ( !Ancestor || this[22] == Ancestor )
    goto LABEL_15;
  v8 = 0;
  v12 = 0LL;
  v13 = 0LL;
  if ( !(unsigned int)NotesManager::_GetNoteFrameWindows((__int64)this, (__int64)&v12) )
  {
    v9 = (HWND *)v12;
    if ( (_QWORD)v12 == *((_QWORD *)&v12 + 1) )
      goto LABEL_13;
    do
    {
      if ( *v9 == Ancestor )
        break;
      ++v9;
    }
    while ( v9 != *((HWND **)&v12 + 1) );
    if ( v9 == *((HWND **)&v12 + 1) )
LABEL_13:
      v8 = 0;
    else
      v8 = 1;
  }
  std::vector<HWND__ *>::_Tidy((__int64)&v12);
  if ( v8 )
  {
LABEL_15:
    v10 = this[23];
    if ( v10 && IsWindow(v10) )
    {
      v4 = (__int64)this[23];
    }
    else if ( !this[23] )
    {
      v4 = -2LL;
    }
  }
  *a2 = (HWND)v4;
  return v4 == 0 ? 0x80004005 : 0;
}
