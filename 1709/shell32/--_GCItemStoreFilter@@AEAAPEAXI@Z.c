/*
 * XREFs of ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x18002B0B8
 * Callers:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x18002AF30 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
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
  SafeRelease<IUnknown>((char *)this + 24);
  CZeroInitNew::operator delete(this);
  return this;
}
