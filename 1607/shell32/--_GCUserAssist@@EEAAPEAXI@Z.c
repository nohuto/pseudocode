/*
 * XREFs of ??_GCUserAssist@@EEAAPEAXI@Z @ 0x1804D1DE0
 * Callers:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x18009A2C0 (-Release@CUserAssist@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserAssist@@EEAA@XZ @ 0x1804D1D80 (--1CUserAssist@@EEAA@XZ.c)
 */

CUserAssist *__fastcall CUserAssist::`scalar deleting destructor'(CUserAssist *this, char a2)
{
  CUserAssist::~CUserAssist(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
