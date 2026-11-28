/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionRight @ 0x1803495B0
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x18034922C (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x180346BA0 (_anonymous_namespace_--NotePositioner--GetMinDistanceBetweenNotes.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::PositionRight(tagRECT *rect, tagRECT *a2)
{
  tagRECT newRect; // [rsp+20h] [rbp-18h]

  newRect = *(tagRECT *)&rect[2].right;
  newRect.left = anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes() + rect[2].left;
  newRect.right = newRect.left + rect->left;
  *a2 = newRect;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition(rect);
}
