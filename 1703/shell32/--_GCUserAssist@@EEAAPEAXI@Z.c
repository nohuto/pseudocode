/*
 * XREFs of ??_GCUserAssist@@EEAAPEAXI@Z @ 0x1804534A0
 * Callers:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x180083D90 (-Release@CUserAssist@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserAssist@@EEAA@XZ @ 0x180453448 (--1CUserAssist@@EEAA@XZ.c)
 */

CUserAssist *__fastcall CUserAssist::`scalar deleting destructor'(CUserAssist *this, char a2)
{
  CUserAssist::~CUserAssist(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
