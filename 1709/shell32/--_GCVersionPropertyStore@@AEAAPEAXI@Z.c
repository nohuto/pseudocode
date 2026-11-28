/*
 * XREFs of ??_GCVersionPropertyStore@@AEAAPEAXI@Z @ 0x180074ECC
 * Callers:
 *     ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x180074FC0 (-Release@CVersionPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CVersionPropertyStore *__fastcall CVersionPropertyStore::`scalar deleting destructor'(CVersionPropertyStore *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
  *((_QWORD *)this + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_QWORD *)this + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  LocalFree(*((HLOCAL *)this + 5));
  v2 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 5) = 0LL;
  LocalFree(v2);
  *((_QWORD *)this + 6) = 0LL;
  CZeroInitNew::operator delete(this);
  return this;
}
