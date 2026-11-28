/*
 * XREFs of ??_ECNetFolder@@EEAAPEAXI@Z @ 0x1803421A0
 * Callers:
 *     ??_ECNetFolder@@GCA@EAAPEAXI@Z @ 0x1801187D0 (--_ECNetFolder@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNetFolder@@EEAA@XZ @ 0x180342080 (--1CNetFolder@@EEAA@XZ.c)
 */

CNetFolder *__fastcall CNetFolder::`vector deleting destructor'(CNetFolder *this, char a2)
{
  CNetFolder::~CNetFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
