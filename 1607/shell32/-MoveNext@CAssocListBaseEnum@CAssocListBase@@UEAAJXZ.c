/*
 * XREFs of ?MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ @ 0x1800D2A20
 * Callers:
 *     SHGetAssocKeys @ 0x1800D2260 (SHGetAssocKeys.c)
 *     ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z @ 0x1800D247C (--$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x1800D25CC (--$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x1800F5E84 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ??$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_91cb8ba7b024f61bcd028817ce897531_@@@Z @ 0x180155E2C (--$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocListBase::CAssocListBaseEnum::MoveNext(CAssocListBase::CAssocListBaseEnum *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 2);
  return (unsigned __int64)(unsigned int)++*((_DWORD *)this + 6) >= *(_QWORD *)(v1 + 40) ? 0x80028CA1 : 0;
}
