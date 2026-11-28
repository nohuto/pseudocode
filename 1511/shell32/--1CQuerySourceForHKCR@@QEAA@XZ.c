/*
 * XREFs of ??1CQuerySourceForHKCR@@QEAA@XZ @ 0x1800DE574
 * Callers:
 *     HashAssociationForVersion @ 0x1800E10FC (HashAssociationForVersion.c)
 *     HashAssociationWin10 @ 0x18052B424 (HashAssociationWin10.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CQuerySourceForHKCR::~CQuerySourceForHKCR(CQuerySourceForHKCR *this)
{
  __int64 v2; // rsi
  __int64 v3; // rdi

  if ( *(_QWORD *)this )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL))(*((_QWORD *)this + 1));
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
