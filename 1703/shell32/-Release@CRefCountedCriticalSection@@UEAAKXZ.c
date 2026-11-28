/*
 * XREFs of ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x180253C10
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@W7EAAKXZ @ 0x180115240 (-Release@CRefCountedCriticalSection@@W7EAAKXZ.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x1802526CC (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
    SafeRelease<IShellItemArray>((__int64 *)this + 8);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
