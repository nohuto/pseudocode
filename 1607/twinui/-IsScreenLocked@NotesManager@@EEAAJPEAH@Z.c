/*
 * XREFs of ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x180442CF0
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJXZ @ 0x180442F00 (-MoveIntoPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044DFD8 (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall NotesManager::IsScreenLocked(NotesManager *this, int *a2)
{
  int v3; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
  {
    LOBYTE(v3) = pvParam != 0;
    result = 0LL;
    *a2 = v3;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A1,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  return result;
}
