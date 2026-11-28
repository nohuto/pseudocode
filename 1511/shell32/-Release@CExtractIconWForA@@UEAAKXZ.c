/*
 * XREFs of ?Release@CExtractIconWForA@@UEAAKXZ @ 0x18050A970
 * Callers:
 *     ?Release@CExtractIconWForA@@W7EAAKXZ @ 0x1801838D0 (-Release@CExtractIconWForA@@W7EAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CExtractIconWForA::Release(CExtractIconWForA *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
    *((_QWORD *)this + 1) = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
