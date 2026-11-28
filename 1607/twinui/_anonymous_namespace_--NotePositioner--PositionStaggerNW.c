/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x180444320
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x180443ECC (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x18044245C (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::PositionStaggerNW(_DWORD *a1, _OWORD *a2)
{
  int StaggerDistance; // eax
  __int128 v6; // [rsp+20h] [rbp-18h]

  StaggerDistance = anonymous_namespace_::NotePositioner::GetStaggerDistance();
  LODWORD(v6) = a1[6] - StaggerDistance;
  DWORD2(v6) = v6 + *a1;
  DWORD1(v6) = a1[7] - StaggerDistance;
  HIDWORD(v6) = DWORD1(v6) + a1[1];
  *a2 = v6;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition((__int64)a1, (__int64)a2);
}
