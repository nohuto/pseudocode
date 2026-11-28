/*
 * XREFs of ?Release@CDelegatePropStoreFactory@@UEAAKXZ @ 0x1803F82B0
 * Callers:
 *     ?s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEAUIPropertyStore@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F92D8 (-s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEA.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::Release(CDelegatePropStoreFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDelegatePropStoreFactory::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
    SafeRelease<IShellItemArray>((__int64 *)this + 5);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
