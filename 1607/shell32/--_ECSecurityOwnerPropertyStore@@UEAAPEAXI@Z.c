/*
 * XREFs of ??_ECSecurityOwnerPropertyStore@@UEAAPEAXI@Z @ 0x1804A4260
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

PROPVARIANT *__fastcall CSecurityOwnerPropertyStore::`vector deleting destructor'(PROPVARIANT *this, char a2)
{
  BYTE *pData; // rcx
  LARGE_INTEGER hVal; // rcx

  PropVariantClear(this + 2);
  pData = this[1].bstrblobVal.pData;
  if ( pData )
    CoTaskMemFree(pData);
  hVal = this[1].hVal;
  if ( hVal.QuadPart )
  {
    this[1].hVal.QuadPart = 0LL;
    (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)hVal.QuadPart + 16LL))(hVal);
  }
  *(_QWORD *)&this->vt = &CFSFolderPropertyStoreBase::`vftable'{for `IPropertyStore'};
  this->hVal.QuadPart = (LONGLONG)&CFSFolderPropertyStoreBase::`vftable'{for `IObjectWithClassIdentity'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
