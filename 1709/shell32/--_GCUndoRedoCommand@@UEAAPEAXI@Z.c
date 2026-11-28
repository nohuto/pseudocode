/*
 * XREFs of ??_GCUndoRedoCommand@@UEAAPEAXI@Z @ 0x180012600
 * Callers:
 *     ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x1800126D0 (-Release@CUndoRedoCommand@@UEAAKXZ.c)
 *     ??_ECUndoRedoCommand@@WBA@EAAPEAXI@Z @ 0x180116170 (--_ECUndoRedoCommand@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CUndoRedoCommand *__fastcall CUndoRedoCommand::`scalar deleting destructor'(CUndoRedoCommand *this, char a2)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 24);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
