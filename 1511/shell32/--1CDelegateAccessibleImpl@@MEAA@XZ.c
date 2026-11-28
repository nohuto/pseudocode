/*
 * XREFs of ??1CDelegateAccessibleImpl@@MEAA@XZ @ 0x18013A230
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x180139258 (--1CAutoComplete@@MEAA@XZ.c)
 *     ??_ECDelegateAccessibleImpl@@MEAAPEAXI@Z @ 0x180513FF0 (--_ECDelegateAccessibleImpl@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDelegateAccessibleImpl::~CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CDelegateAccessibleImpl::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
