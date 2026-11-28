/*
 * XREFs of ??_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z @ 0x180472060
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x180471A30 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 */

IndividualConflictsDialogHWNDElement *__fastcall IndividualConflictsDialogHWNDElement::`vector deleting destructor'(
        IndividualConflictsDialogHWNDElement *this,
        char a2)
{
  IndividualConflictsDialogHWNDElement::~IndividualConflictsDialogHWNDElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
