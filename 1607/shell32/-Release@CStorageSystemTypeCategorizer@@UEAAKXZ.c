/*
 * XREFs of ?Release@CStorageSystemTypeCategorizer@@UEAAKXZ @ 0x1802BAC60
 * Callers:
 *     ?Release@CStorageSystemTypeCategorizer@@W7EAAKXZ @ 0x1801B40D0 (-Release@CStorageSystemTypeCategorizer@@W7EAAKXZ.c)
 *     CDriveTypeCategorizer_CreateInstance @ 0x1802BC5F0 (CDriveTypeCategorizer_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CStorageSystemTypeCategorizer::Release(CStorageSystemTypeCategorizer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CStorageSystemTypeCategorizer::`vftable'{for `ICategorizer'};
    *((_QWORD *)this + 1) = &CStorageSystemTypeCategorizer::`vftable'{for `IShellExtInit'};
    SafeRelease<IViewSettings>((__int64 *)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
