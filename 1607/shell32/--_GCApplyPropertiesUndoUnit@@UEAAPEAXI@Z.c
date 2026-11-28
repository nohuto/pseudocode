/*
 * XREFs of ??_GCApplyPropertiesUndoUnit@@UEAAPEAXI@Z @ 0x1802ED600
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPropertyStoreUndoUnit@@MEAA@XZ @ 0x1802ED578 (--1CPropertyStoreUndoUnit@@MEAA@XZ.c)
 */

CApplyPropertiesUndoUnit *__fastcall CApplyPropertiesUndoUnit::`scalar deleting destructor'(
        CApplyPropertiesUndoUnit *this,
        char a2)
{
  CPropertyStoreUndoUnit::~CPropertyStoreUndoUnit(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
