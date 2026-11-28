/*
 * XREFs of ??_GCIconListControl@@EEAAPEAXI@Z @ 0x180093F70
 * Callers:
 *     ??_ECIconListControl@@GBA@EAAPEAXI@Z @ 0x180116320 (--_ECIconListControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x1800945B0 (--1CIconListControl@@EEAA@XZ.c)
 */

CIconListControl *__fastcall CIconListControl::`scalar deleting destructor'(CIconListControl *this, char a2)
{
  CIconListControl::~CIconListControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
