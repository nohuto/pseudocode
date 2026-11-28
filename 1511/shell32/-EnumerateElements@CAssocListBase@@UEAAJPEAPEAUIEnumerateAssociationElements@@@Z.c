/*
 * XREFs of ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x180080E10
 * Callers:
 *     ??$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_c657431a1fb7a2e323663804a6006290_@@@Z @ 0x18007E074 (--$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x18007E180 (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x180080B94 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAssocListBase::EnumerateElements(CAssocListBase *this, struct IEnumerateAssociationElements **a2)
{
  char *v2; // rsi
  __int64 result; // rax
  struct IEnumerateAssociationElements *v5; // rax
  struct IEnumerateAssociationElements *v6; // rdi

  *a2 = 0LL;
  v2 = (char *)this - 16;
  result = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  if ( (int)result >= 0 )
  {
    v5 = (struct IEnumerateAssociationElements *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      *((_DWORD *)v5 + 6) = -1;
      *(_QWORD *)v5 = &CAssocListBase::CAssocListBaseEnum::`vftable';
      *((_DWORD *)v5 + 2) = 1;
      *((_QWORD *)v5 + 2) = v2;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 8LL))(v2);
    }
    else
    {
      v6 = 0LL;
    }
    *a2 = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
