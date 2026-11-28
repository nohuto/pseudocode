/*
 * XREFs of ??_ECEnumeratedDropListControl@@MEAAPEAXI@Z @ 0x18028F1D0
 * Callers:
 *     ??_ECEnumeratedDropListControl@@OBA@EAAPEAXI@Z @ 0x180116300 (--_ECEnumeratedDropListControl@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumeratedDropListControl@@MEAA@XZ @ 0x18028EF08 (--1CEnumeratedDropListControl@@MEAA@XZ.c)
 */

CEnumeratedDropListControl *__fastcall CEnumeratedDropListControl::`vector deleting destructor'(
        CEnumeratedDropListControl *this,
        char a2)
{
  CEnumeratedDropListControl::~CEnumeratedDropListControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
