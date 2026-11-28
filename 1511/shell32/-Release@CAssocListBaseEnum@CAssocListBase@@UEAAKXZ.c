/*
 * XREFs of ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x18007E520
 * Callers:
 *     ??$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_c657431a1fb7a2e323663804a6006290_@@@Z @ 0x18007E074 (--$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x18007E180 (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?Release@CFileAssocList@@UEAAKXZ @ 0x1800812B0 (-Release@CFileAssocList@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocListBase::CAssocListBaseEnum::Release(CAssocListBase::CAssocListBaseEnum *this)
{
  unsigned __int32 v2; // edi
  CFileAssocList *v3; // rsi
  unsigned int (*v4)(CFileAssocList *__hidden); // rbp

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    v3 = (CFileAssocList *)*((_QWORD *)this + 2);
    *(_QWORD *)this = &CAssocListBase::CAssocListBaseEnum::`vftable';
    v4 = *(unsigned int (**)(CFileAssocList *__hidden))(*(_QWORD *)v3 + 16LL);
    if ( v4 == CFileAssocList::Release )
      CFileAssocList::Release(v3);
    else
      ((void (__fastcall *)(CFileAssocList *))v4)(v3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
