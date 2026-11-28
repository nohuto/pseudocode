/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x1803496D4
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x18034922C (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x18034710C (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::PositionStaggerSE(tagRECT *rect, tagRECT *a2)
{
  int StaggerDistance; // eax
  tagRECT newRect; // [rsp+20h] [rbp-18h]

  StaggerDistance = anonymous_namespace_::NotePositioner::GetStaggerDistance();
  newRect.left = StaggerDistance + rect[1].right;
  newRect.bottom = StaggerDistance + rect[1].bottom + rect->top;
  newRect.right = newRect.left + rect->left;
  newRect.top = StaggerDistance + rect[1].bottom;
  *a2 = newRect;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition(rect);
}
