/*
 * XREFs of ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1800D5700
 * Callers:
 *     SHGetAssocKeys @ 0x1800D2260 (SHGetAssocKeys.c)
 *     ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z @ 0x1800D247C (--$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x1800D25CC (--$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_91cb8ba7b024f61bcd028817ce897531_@@@Z @ 0x180155E2C (--$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1800D54D4 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocListBase::EnumerateElements(CAssocListBase *this, struct IEnumerateAssociationElements **a2)
{
  char *v2; // rdi
  __int64 result; // rax
  struct IEnumerateAssociationElements *v5; // rax
  struct IEnumerateAssociationElements *v6; // rbx

  *a2 = 0LL;
  v2 = (char *)this - 16;
  result = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  if ( (int)result >= 0 )
  {
    v5 = (struct IEnumerateAssociationElements *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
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
