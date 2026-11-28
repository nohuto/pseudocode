/*
 * XREFs of ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x180360258
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180347F80 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800BD69C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x18035FBB4 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetWindowAbove(NotesManager *this, HWND__ **hwnd)
{
  char v4; // r15
  HRESULT NoteFrameWindows; // eax
  unsigned int v7; // ebx
  HWND__ **Mylast; // rsi
  unsigned int v9; // edx
  signed __int64 v10; // r14
  int v11; // r13d
  HWND Window; // rax
  HWND v13; // rdi
  HWND v14; // rbx
  HWND__ **Myfirst; // rax
  HWND i; // rax
  std::vector<HWND__ *> hwnds; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0;
  *hwnd = 0LL;
  if ( !this->m_hMainWnd )
    return 0LL;
  memset(&hwnds, 0, sizeof(hwnds));
  NoteFrameWindows = NotesManager::_GetNoteFrameWindows(this, (std::vector<unsigned short> *)&hwnds);
  v7 = NoteFrameWindows;
  if ( NoteFrameWindows < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1622u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      NoteFrameWindows);
    goto LABEL_31;
  }
  Mylast = hwnds._Mylast;
  if ( hwnds._Myfirst == hwnds._Mylast )
  {
    v9 = 5667;
LABEL_9:
    v7 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    goto LABEL_31;
  }
  v10 = hwnds._Mylast - hwnds._Myfirst;
  v11 = 0;
  Window = GetWindow(this->m_hMainWnd, 3u);
  v13 = Window;
  if ( !Window )
  {
    v9 = 5676;
    goto LABEL_9;
  }
  v14 = 0LL;
  if ( !GetParent(Window) )
    v14 = v13;
  while ( 1 )
  {
    Myfirst = hwnds._Myfirst;
    do
    {
      if ( *Myfirst == v13 )
        break;
      ++Myfirst;
    }
    while ( Myfirst != Mylast );
    if ( Myfirst == Mylast )
    {
      if ( v4 && !GetParent(v13) )
      {
        v14 = v13;
        v4 = 0;
      }
      goto LABEL_21;
    }
    v4 = 1;
    v14 = 0LL;
    if ( ++v11 == (_DWORD)v10 )
      break;
LABEL_21:
    v13 = GetWindow(v13, 3u);
    if ( !v13 )
      goto LABEL_27;
  }
  for ( i = GetWindow(v13, 3u); ; i = GetWindow(v14, 3u) )
  {
    v14 = i;
    if ( !i || !GetParent(i) )
      break;
  }
LABEL_27:
  if ( v14 )
  {
    if ( (GetWindowLongPtrW(v14, -20) & 8) != 0 )
      v14 = 0LL;
  }
  *hwnd = v14;
  v7 = 0;
LABEL_31:
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&hwnds);
  return v7;
}
