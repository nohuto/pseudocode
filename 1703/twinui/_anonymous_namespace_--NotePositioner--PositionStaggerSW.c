/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x180349740
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x18034922C (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x18034710C (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::PositionStaggerSW(tagRECT *rect, tagRECT *a2)
{
  int StaggerDistance; // eax
  tagRECT newRect; // [rsp+20h] [rbp-18h]

  StaggerDistance = anonymous_namespace_::NotePositioner::GetStaggerDistance();
  newRect.left = rect[1].right - StaggerDistance;
  newRect.top = StaggerDistance + rect[1].bottom;
  newRect.right = newRect.left + rect->left;
  newRect.bottom = newRect.top + rect->top;
  *a2 = newRect;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition(rect);
}
