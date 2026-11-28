/*
 * XREFs of ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x18029E330
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@W7EAAKXZ @ 0x180177600 (-Release@CRefCountedCriticalSection@@W7EAAKXZ.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x18029C8FC (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CRefCountedCriticalSection::Release(CRefCountedCriticalSection *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRefCountedCriticalSection::`vftable'{for `ICriticalSection'};
    *((_QWORD *)this + 1) = &CRefCountedCriticalSection::`vftable'{for `IAgileObject'};
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    SafeRelease<IUnknown>((CRecycleBinManager **)this + 8);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
