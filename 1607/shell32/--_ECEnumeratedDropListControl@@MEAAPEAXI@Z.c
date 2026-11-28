/*
 * XREFs of ??_ECEnumeratedDropListControl@@MEAAPEAXI@Z @ 0x180334EA0
 * Callers:
 *     ??_ECEnumeratedDropListControl@@OBA@EAAPEAXI@Z @ 0x1801B6490 (--_ECEnumeratedDropListControl@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumeratedDropListControl@@MEAA@XZ @ 0x180334B7C (--1CEnumeratedDropListControl@@MEAA@XZ.c)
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
