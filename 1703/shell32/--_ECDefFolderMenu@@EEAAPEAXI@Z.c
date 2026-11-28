/*
 * XREFs of ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x180195780
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D750 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDefFolderMenu *__fastcall CDefFolderMenu::`vector deleting destructor'(CDefFolderMenu *this, char a2)
{
  CDefFolderMenu::~CDefFolderMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
