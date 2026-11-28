/*
 * XREFs of ??_GCOtherUsersFolder@@EEAAPEAXI@Z @ 0x180093050
 * Callers:
 *     ?Release@COtherUsersFolder@@UEAAKXZ @ 0x180093090 (-Release@COtherUsersFolder@@UEAAKXZ.c)
 *     ??_ECOtherUsersFolder@@GFI@EAAPEAXI@Z @ 0x180178760 (--_ECOtherUsersFolder@@GFI@EAAPEAXI@Z.c)
 *     ??_ECOtherUsersFolder@@GHA@EAAPEAXI@Z @ 0x180178770 (--_ECOtherUsersFolder@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x180092EAC (--1COtherUsersFolder@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

COtherUsersFolder *__fastcall COtherUsersFolder::`scalar deleting destructor'(COtherUsersFolder *this, char a2)
{
  COtherUsersFolder::~COtherUsersFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
