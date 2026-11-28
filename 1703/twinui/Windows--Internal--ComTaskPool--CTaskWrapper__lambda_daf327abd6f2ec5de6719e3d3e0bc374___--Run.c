/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_daf327abd6f2ec5de6719e3d3e0bc374___::Run @ 0x180349CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1803620AC (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_daf327abd6f2ec5de6719e3d3e0bc374___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = NotesManager::_MoveWindowsInsideRect(*(NotesManager **)(a1 + 16), (const tagRECT *)(a1 + 24));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xBBFu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v1);
}
