/*
 * XREFs of ?QueryDword@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x180435440
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_6bc309e7ac83ce2d5bfa7d2ff31e8d3a_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_6bc309e7ac83ce2d5bfa7d2ff31e8d3a_@@@Z @ 0x180434B38 (--$_QueryAllElements@V_lambda_6bc309e7ac83ce2d5bfa7d2ff31e8d3a_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocArray::QueryDword(CAssocArray *a1, unsigned int a2, const unsigned __int16 *a3, _DWORD *a4)
{
  _DWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0;
  v5 = a4;
  return CAssocArray::_QueryAllElements<_lambda_6bc309e7ac83ce2d5bfa7d2ff31e8d3a_>(a1, a2, a3, &v5);
}
