/*
 * XREFs of _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x1804416D4
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x180443E6C (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x180444254 (_anonymous_namespace_--NotePositioner--PositionRight.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x1804442B0 (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x180444320 (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x180444390 (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x180444400 (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::MoveWithinMonitor @ 0x1804437CC (_anonymous_namespace_--NotePositioner--MoveWithinMonitor.c)
 *     _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x180443DDC (_anonymous_namespace_--NotePositioner--OverlapsExisting.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition(__int64 a1, __int64 a2)
{
  _OWORD *v3; // rax
  _OWORD *v4; // r8
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_OWORD *)anonymous_namespace_::NotePositioner::MoveWithinMonitor(a1, v6, a2);
  *v4 = *v3;
  return (unsigned __int8)anonymous_namespace_::NotePositioner::OverlapsExisting(a1, v4) == 0;
}
