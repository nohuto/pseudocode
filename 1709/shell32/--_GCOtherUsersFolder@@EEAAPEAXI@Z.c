/*
 * XREFs of ??_GCOtherUsersFolder@@EEAAPEAXI@Z @ 0x180191F50
 * Callers:
 *     ??_ECOtherUsersFolder@@GFI@EAAPEAXI@Z @ 0x180117E80 (--_ECOtherUsersFolder@@GFI@EAAPEAXI@Z.c)
 *     ??_ECOtherUsersFolder@@GHA@EAAPEAXI@Z @ 0x180117E90 (--_ECOtherUsersFolder@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x1800AE7D4 (--1COtherUsersFolder@@EEAA@XZ.c)
 */

COtherUsersFolder *__fastcall COtherUsersFolder::`scalar deleting destructor'(COtherUsersFolder *this, char a2)
{
  COtherUsersFolder::~COtherUsersFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
