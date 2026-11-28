/*
 * XREFs of ??_ECFSFolderPropertyBag@@EEAAPEAXI@Z @ 0x1804397A0
 * Callers:
 *     ?Release@CFSFolderPropertyBag@@UEAAKXZ @ 0x18043D1E0 (-Release@CFSFolderPropertyBag@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSFolderPropertyBag@@EEAA@XZ @ 0x1804390A8 (--1CFSFolderPropertyBag@@EEAA@XZ.c)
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
