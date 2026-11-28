/*
 * XREFs of ??_GCPinnedListEnum@@AEAAPEAXI@Z @ 0x18002E948
 * Callers:
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x18002E9A0 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x18002BAD0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CPinnedListEnum *__fastcall CPinnedListEnum::`scalar deleting destructor'(CPinnedListEnum *this)
{
  __int64 v2; // rcx
  void (*v3)(void); // rax

  *(_QWORD *)this = &CPinnedListEnum::`vftable';
  v2 = *((_QWORD *)this + 2);
  v3 = *(void (**)(void))(*(_QWORD *)v2 + 16LL);
  if ( (char *)v3 == (char *)ATL::CComObject<CTaskbandPin>::Release )
    ATL::CComObject<CTaskbandPin>::Release(v2);
  else
    v3();
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CZeroInitNew::operator delete(this);
  return this;
}
