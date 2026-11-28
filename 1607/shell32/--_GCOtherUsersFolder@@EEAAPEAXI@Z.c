/*
 * XREFs of ??_GCOtherUsersFolder@@EEAAPEAXI@Z @ 0x1802586D0
 * Callers:
 *     COtherUsersFolder_CreateInstance @ 0x18009DDB0 (COtherUsersFolder_CreateInstance.c)
 *     ??_ECOtherUsersFolder@@GFI@EAAPEAXI@Z @ 0x1801B8540 (--_ECOtherUsersFolder@@GFI@EAAPEAXI@Z.c)
 *     ??_ECOtherUsersFolder@@GHA@EAAPEAXI@Z @ 0x1801B8550 (--_ECOtherUsersFolder@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x18009DE48 (--1COtherUsersFolder@@EEAA@XZ.c)
 */

COtherUsersFolder *__fastcall COtherUsersFolder::`scalar deleting destructor'(COtherUsersFolder *this, char a2)
{
  COtherUsersFolder::~COtherUsersFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
