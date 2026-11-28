/*
 * XREFs of _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x18034A5F4
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180365538 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall anonymous_namespace_::SetOwnerForWindowIfNeeded(HWND hwnd, HWND__ *ownerHwnd, bool *wasSet)
{
  const char *v6; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  *wasSet = 0;
  if ( (HWND__ *)GetWindowLongPtrW(hwnd, -8) != ownerHwnd )
  {
    SetLastError(0);
    if ( !SetWindowLongPtrW(hwnd, -8, (LONG_PTR)ownerHwnd) && GetLastError() )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x47Bu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6);
    *wasSet = 1;
  }
  return 0LL;
}
