/*
 * XREFs of ??_GCBandProxy@@EEAAPEAXI@Z @ 0x18014BE84
 * Callers:
 *     ?Release@CBandProxy@@UEAAKXZ @ 0x18014BE50 (-Release@CBandProxy@@UEAAKXZ.c)
 *     ??_ECBandProxy@@G7EAAPEAXI@Z @ 0x1801B6FB0 (--_ECBandProxy@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

CBandProxy *__fastcall CBandProxy::`scalar deleting destructor'(CBandProxy *this, char a2)
{
  *(_QWORD *)this = &CBandProxy::`vftable'{for `IShellBandProxy'};
  *((_QWORD *)this + 1) = &CBandProxy::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CBandProxy::`vftable'{for `IServiceProvider'};
  SafeRelease<IUpdatableItemSet>((char *)this + 40);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
