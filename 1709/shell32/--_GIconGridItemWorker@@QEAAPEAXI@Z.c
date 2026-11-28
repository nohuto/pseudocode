/*
 * XREFs of ??_GIconGridItemWorker@@QEAAPEAXI@Z @ 0x1801965CC
 * Callers:
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x1804D8588 (-DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

IconGridItemWorker *__fastcall IconGridItemWorker::`scalar deleting destructor'(IconGridItemWorker *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &IconGridItemWorker::`vftable';
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
    CoTaskMemFree(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
