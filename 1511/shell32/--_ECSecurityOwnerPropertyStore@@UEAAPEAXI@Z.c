/*
 * XREFs of ??_ECSecurityOwnerPropertyStore@@UEAAPEAXI@Z @ 0x18049BAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

PROPVARIANT *__fastcall CSecurityOwnerPropertyStore::`vector deleting destructor'(PROPVARIANT *this, char a2)
{
  BYTE *pData; // rcx
  LARGE_INTEGER hVal; // rsi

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
