/*
 * XREFs of ?MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ @ 0x18007E5A0
 * Callers:
 *     ??$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_c657431a1fb7a2e323663804a6006290_@@@Z @ 0x18007E074 (--$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x18007E180 (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocListBase::CAssocListBaseEnum::MoveNext(CAssocListBase::CAssocListBaseEnum *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 2);
  return (unsigned __int64)(unsigned int)++*((_DWORD *)this + 6) >= *(_QWORD *)(v1 + 40) ? 0x80028CA1 : 0;
}
