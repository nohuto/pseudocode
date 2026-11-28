/*
 * XREFs of ??_GCApplyPropertiesUndoUnit@@UEAAPEAXI@Z @ 0x18023E010
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPropertyStoreUndoUnit@@MEAA@XZ @ 0x18023DF0C (--1CPropertyStoreUndoUnit@@MEAA@XZ.c)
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
