/*
 * XREFs of ??_ECFolderOptionsPsx@@EEAAPEAXI@Z @ 0x1804B7BF0
 * Callers:
 *     ??_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z @ 0x1801828A0 (--_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x1804B7E60 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderOptionsPsx@@EEAA@XZ @ 0x1804B7B68 (--1CFolderOptionsPsx@@EEAA@XZ.c)
 */

CFolderOptionsPsx *__fastcall CFolderOptionsPsx::`vector deleting destructor'(CFolderOptionsPsx *this, char a2)
{
  CFolderOptionsPsx::~CFolderOptionsPsx(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
