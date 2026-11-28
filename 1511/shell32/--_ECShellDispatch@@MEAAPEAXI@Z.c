/*
 * XREFs of ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x1801179C0
 * Callers:
 *     ?Release@CShellDispatch@@UEAAKXZ @ 0x1801178F0 (-Release@CShellDispatch@@UEAAKXZ.c)
 *     ??_ECShellDispatch@@OBI@EAAPEAXI@Z @ 0x180183B90 (--_ECShellDispatch@@OBI@EAAPEAXI@Z.c)
 *     ??_ECShellDispatch@@OEA@EAAPEAXI@Z @ 0x180183BA0 (--_ECShellDispatch@@OEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CShellDispatch *__fastcall CShellDispatch::`vector deleting destructor'(CShellDispatch *this, char a2)
{
  *(_QWORD *)this = &CShellDispatch::`vftable'{for `IShellDispatch6'};
  *((_QWORD *)this + 1) = &CShellDispatch::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShellDispatch::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 9);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
