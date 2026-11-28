/*
 * XREFs of ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x180042198
 * Callers:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x180042010 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CItemStoreFilter *__fastcall CItemStoreFilter::`scalar deleting destructor'(CItemStoreFilter *this)
{
  *(_QWORD *)this = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
  *((_QWORD *)this + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
  SafeRelease<IShellFolder3>((__int64 *)this + 5);
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  LocalFree(*((HLOCAL *)this + 8));
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  SafeRelease<IShellItemArray>((__int64 *)this + 14);
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
  CZeroInitNew::operator delete(this);
  return this;
}
