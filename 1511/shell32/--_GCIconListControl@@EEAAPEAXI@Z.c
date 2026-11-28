/*
 * XREFs of ??_GCIconListControl@@EEAAPEAXI@Z @ 0x18003DEF0
 * Callers:
 *     ??_ECIconListControl@@GBA@EAAPEAXI@Z @ 0x18017A2D0 (--_ECIconListControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CIconListControl@@EEAA@XZ @ 0x18003E72C (--1CIconListControl@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CIconListControl *__fastcall CIconListControl::`scalar deleting destructor'(CIconListControl *this, char a2)
{
  CIconListControl::~CIconListControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
