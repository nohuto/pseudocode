/*
 * XREFs of ??_GCProperTreeHost@@EEAAPEAXI@Z @ 0x18008DBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CProperTreeHost@@EEAA@XZ @ 0x18008DA6C (--1CProperTreeHost@@EEAA@XZ.c)
 */

CProperTreeHost *__fastcall CProperTreeHost::`scalar deleting destructor'(CProperTreeHost *this, char a2)
{
  CProperTreeHost::~CProperTreeHost(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
