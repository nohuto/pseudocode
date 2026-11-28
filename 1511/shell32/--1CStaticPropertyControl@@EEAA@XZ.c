/*
 * XREFs of ??1CStaticPropertyControl@@EEAA@XZ @ 0x1803B2DB0
 * Callers:
 *     ??_ECStaticPropertyControl@@EEAAPEAXI@Z @ 0x1803B2E80 (--_ECStaticPropertyControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CStaticPropertyControl::~CStaticPropertyControl(CStaticPropertyControl *this)
{
  __int64 v2; // rsi

  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CStaticPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CStaticPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CStaticPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CStaticPropertyControl::`vftable'{for `IDrawPropertyControl'};
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 41);
  v2 = *((_QWORD *)this + 42);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 104LL))(*((_QWORD *)this + 42));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 42);
  CPropertyControlBase::~CPropertyControlBase(this);
}
