/*
 * XREFs of ??_GCUserAssist@@EEAAPEAXI@Z @ 0x1804CE6E0
 * Callers:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x18008BF70 (-Release@CUserAssist@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserAssist@@EEAA@XZ @ 0x1804CE680 (--1CUserAssist@@EEAA@XZ.c)
 */

CUserAssist *__fastcall CUserAssist::`scalar deleting destructor'(CUserAssist *this, char a2)
{
  CUserAssist::~CUserAssist(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
