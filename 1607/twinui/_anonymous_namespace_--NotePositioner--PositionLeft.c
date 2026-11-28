/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionLeft @ 0x180443E6C
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x180443ECC (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x180441F48 (_anonymous_namespace_--NotePositioner--GetMinDistanceBetweenNotes.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::PositionLeft(__int64 a1, _OWORD *a2)
{
  __int128 v5; // [rsp+20h] [rbp-18h]

  v5 = *(_OWORD *)(a1 + 40);
  LODWORD(v5) = *(_DWORD *)(a1 + 24)
              - *(_DWORD *)a1
              - anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes();
  DWORD2(v5) = *(_DWORD *)a1 + v5;
  *a2 = v5;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition(a1, (__int64)a2);
}
