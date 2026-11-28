/*
 * XREFs of ??_ECNetFolder@@EEAAPEAXI@Z @ 0x18032E610
 * Callers:
 *     ??_ECNetFolder@@GCA@EAAPEAXI@Z @ 0x18017A6B0 (--_ECNetFolder@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNetFolder@@EEAA@XZ @ 0x18032E454 (--1CNetFolder@@EEAA@XZ.c)
 */

CNetFolder *__fastcall CNetFolder::`vector deleting destructor'(CNetFolder *this, char a2)
{
  CNetFolder::~CNetFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
