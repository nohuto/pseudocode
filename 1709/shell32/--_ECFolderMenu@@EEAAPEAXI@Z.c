/*
 * XREFs of ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x18034EDD0
 * Callers:
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x18034F660 (-Release@CFolderMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x18034EC90 (--1CFolderMenu@@EEAA@XZ.c)
 */

CFolderMenu *__fastcall CFolderMenu::`vector deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
