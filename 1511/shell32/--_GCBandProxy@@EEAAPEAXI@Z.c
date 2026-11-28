/*
 * XREFs of ??_GCBandProxy@@EEAAPEAXI@Z @ 0x180151174
 * Callers:
 *     ?Release@CBandProxy@@UEAAKXZ @ 0x180151140 (-Release@CBandProxy@@UEAAKXZ.c)
 *     ??_ECBandProxy@@G7EAAPEAXI@Z @ 0x180179180 (--_ECBandProxy@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CBandProxy *__fastcall CBandProxy::`scalar deleting destructor'(CBandProxy *this, char a2)
{
  *(_QWORD *)this = &CBandProxy::`vftable'{for `IShellBandProxy'};
  *((_QWORD *)this + 1) = &CBandProxy::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CBandProxy::`vftable'{for `IServiceProvider'};
  SafeRelease<IShellFolder3>((__int64 *)this + 5);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
