/*
 * XREFs of ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x1800A33C0
 * Callers:
 *     CVerPropertySetStg_CreateInstance @ 0x1800A3060 (CVerPropertySetStg_CreateInstance.c)
 *     ?Release@CVersionPropertyStore@@W7EAAKXZ @ 0x1801194B0 (-Release@CVersionPropertyStore@@W7EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBA@EAAKXZ @ 0x1801194C0 (-Release@CVersionPropertyStore@@WBA@EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBI@EAAKXZ @ 0x1801194D0 (-Release@CVersionPropertyStore@@WBI@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::Release(CVersionPropertyStore *this)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
    *((_QWORD *)this + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)this + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    *((_QWORD *)this + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
    LocalFree(*((HLOCAL *)this + 5));
    v4 = (void *)*((_QWORD *)this + 6);
    *((_QWORD *)this + 5) = 0LL;
    LocalFree(v4);
    *((_QWORD *)this + 6) = 0LL;
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
