/*
 * XREFs of ??_ECFSFolderPropertyStoreBase@@MEAAPEAXI@Z @ 0x1804A4220
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFSFolderPropertyStoreBase *__fastcall CFSFolderPropertyStoreBase::`vector deleting destructor'(
        CFSFolderPropertyStoreBase *this,
        char a2)
{
  *(_QWORD *)this = &CFSFolderPropertyStoreBase::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CFSFolderPropertyStoreBase::`vftable'{for `IObjectWithClassIdentity'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
