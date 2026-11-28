/*
 * XREFs of ??_GCShortcut@@EEAAPEAXI@Z @ 0x1805393CC
 * Callers:
 *     ??_ECShortcut@@GBI@EAAPEAXI@Z @ 0x180184030 (--_ECShortcut@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CShortcut@@UEAAKXZ @ 0x180539720 (-Release@CShortcut@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CShortcut *__fastcall CShortcut::`scalar deleting destructor'(CShortcut *this, char a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 10);
  *(_QWORD *)this = &CShortcut::`vftable'{for `IShellLinkDual2'};
  *((_QWORD *)this + 1) = &CShortcut::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShortcut::`vftable'{for `CImpIDispatch'};
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
