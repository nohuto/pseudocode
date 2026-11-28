/*
 * XREFs of ??_GCWrappedICategorizer@@EEAAPEAXI@Z @ 0x180258B90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180525780 (--1CBaseCategorizer@@MEAA@XZ.c)
 */

CWrappedICategorizer *__fastcall CWrappedICategorizer::`scalar deleting destructor'(
        CWrappedICategorizer *this,
        char a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 19);
  *(_QWORD *)this = &CWrappedICategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CBaseCategorizer::~CBaseCategorizer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
