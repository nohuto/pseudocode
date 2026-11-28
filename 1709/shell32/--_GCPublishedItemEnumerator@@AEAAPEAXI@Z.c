/*
 * XREFs of ??_GCPublishedItemEnumerator@@AEAAPEAXI@Z @ 0x1802D5008
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x1802D7150 (-Release@CPublishedItemEnumerator@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180082D6C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CPublishedItemEnumerator *__fastcall CPublishedItemEnumerator::`scalar deleting destructor'(
        CPublishedItemEnumerator *this)
{
  *(_QWORD *)this = &CPublishedItemEnumerator::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CPublishedItemEnumerator::`vftable'{for `IFolderFilter'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 6)
                                                                                                  + 24LL));
  SafeRelease<IShellFolder3>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  if ( *((_QWORD *)this + 10) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)this + 10);
  CZeroInitNew::operator delete(this);
  return this;
}
