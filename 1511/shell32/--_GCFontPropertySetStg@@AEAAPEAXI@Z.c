/*
 * XREFs of ??_GCFontPropertySetStg@@AEAAPEAXI@Z @ 0x1801312EC
 * Callers:
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x180131370 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFontPropertySetStg *__fastcall CFontPropertySetStg::`scalar deleting destructor'(CFontPropertySetStg *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 4);
  *(_QWORD *)this = &CFontPropertySetStg::`vftable'{for `IPropertySetStorage'};
  *((_QWORD *)this + 1) = &CFontPropertySetStg::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CFontPropertySetStg::`vftable'{for `IInitializeWithFile'};
  if ( v1 )
    (**v1)(v1, 1LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  CZeroInitNew::operator delete(this);
  return this;
}
