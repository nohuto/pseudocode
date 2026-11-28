/*
 * XREFs of ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x180006EB0
 * Callers:
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x180019D40 (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 *     ?Release@CRefCountedCriticalSection@@W7EAAKXZ @ 0x1801B59C0 (-Release@CRefCountedCriticalSection@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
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
    SafeRelease<IUnknown>((char *)this + 64);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
