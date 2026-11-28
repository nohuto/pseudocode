/*
 * XREFs of ??_GCFolderItems@@MEAAPEAXI@Z @ 0x18048FC58
 * Callers:
 *     ??_ECFolderItems@@OBA@EAAPEAXI@Z @ 0x18011E800 (--_ECFolderItems@@OBA@EAAPEAXI@Z.c)
 *     ??_ECFolderItems@@OCA@EAAPEAXI@Z @ 0x18011E810 (--_ECFolderItems@@OCA@EAAPEAXI@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x180490310 (-Release@CFolderItems@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x18048FBD0 (--1CFolderItems@@MEAA@XZ.c)
 */

CFolderItems *__fastcall CFolderItems::`scalar deleting destructor'(CFolderItems *this, char a2)
{
  CFolderItems::~CFolderItems(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
