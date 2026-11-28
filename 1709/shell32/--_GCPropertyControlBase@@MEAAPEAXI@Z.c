/*
 * XREFs of ??_GCPropertyControlBase@@MEAAPEAXI@Z @ 0x180390DD0
 * Callers:
 *     ??_ECPropertyControlBase@@OBA@EAAPEAXI@Z @ 0x18011B510 (--_ECPropertyControlBase@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x180094924 (--1CPropertyControlBase@@MEAA@XZ.c)
 */

CPropertyControlBase *__fastcall CPropertyControlBase::`scalar deleting destructor'(
        CPropertyControlBase *this,
        char a2)
{
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
