/*
 * XREFs of ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x1804BFC20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x180029C80 (--1CDelegateDropTarget@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDelegateDropTarget *__fastcall CDelegateDropTarget::`scalar deleting destructor'(CDelegateDropTarget *this, char a2)
{
  CDelegateDropTarget::~CDelegateDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
