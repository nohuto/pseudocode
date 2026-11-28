/*
 * XREFs of ??_ECFSFolderPropertyStore@@EEAAPEAXI@Z @ 0x18049B9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

PROPVARIANT *__fastcall CFSFolderPropertyStore::`vector deleting destructor'(PROPVARIANT *this, char a2)
{
  *(_QWORD *)&this->vt = &CFSFolderPropertyStore::`vftable'{for `IPropertyStore'};
  this->hVal.QuadPart = (LONGLONG)&CFSFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  CoTaskMemFree(this[1].bstrblobVal.pData);
  SafeRelease<IUpdatableItemSet>(&this[1].hVal.QuadPart);
  PropVariantClear(this + 2);
  *(_QWORD *)&this->vt = &CFSFolderPropertyStoreBase::`vftable'{for `IPropertyStore'};
  this->hVal.QuadPart = (LONGLONG)&CFSFolderPropertyStoreBase::`vftable'{for `IObjectWithClassIdentity'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
