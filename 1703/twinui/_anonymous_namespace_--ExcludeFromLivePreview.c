/*
 * XREFs of _anonymous_namespace_::ExcludeFromLivePreview @ 0x180345C70
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x18035DB64 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x18035F4E0 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ExcludeFromLivePreview(HWND hwnd)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int excludedFromLivePreview; // [rsp+38h] [rbp+10h] BYREF

  excludedFromLivePreview = 1;
  v1 = DwmSetWindowAttribute(hwnd, 0xCu, &excludedFromLivePreview, 4u);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x12Au,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v1);
  return v2;
}
