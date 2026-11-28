/*
 * XREFs of ?SetCellArray@CEmptyCellDisplacementHandler@@UEAAJPEAUICellArrayManager@@@Z @ 0x180186700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEmptyCellDisplacementHandler::SetCellArray(
        CEmptyCellDisplacementHandler *this,
        struct ICellArrayManager *a2)
{
  *((_QWORD *)this + 2) = a2;
  return 0LL;
}
