/*
 * XREFs of ??_ECFSFolderPropertyBag@@EEAAPEAXI@Z @ 0x18041E570
 * Callers:
 *     ?Release@CFSFolderPropertyBag@@UEAAKXZ @ 0x180422F30 (-Release@CFSFolderPropertyBag@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSFolderPropertyBag@@EEAA@XZ @ 0x18041DD00 (--1CFSFolderPropertyBag@@EEAA@XZ.c)
 */

CFSFolderPropertyBag *__fastcall CFSFolderPropertyBag::`vector deleting destructor'(
        CFSFolderPropertyBag *this,
        char a2)
{
  CFSFolderPropertyBag::~CFSFolderPropertyBag(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
