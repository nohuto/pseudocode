/*
 * XREFs of ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800DEB60
 * Callers:
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x18007E180 (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ??$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ab7c682af32e8853465221c815f484f_@@@Z @ 0x180033BFC (--$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

int __fastcall CAssocStarElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, unsigned __int16 **a4)
{
  unsigned __int16 **v5; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 == 1507328 )
    return _GetFileTypeName(*(unsigned __int16 **)(a1 + 32), a4);
  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryString(a1, a2, a3, a4);
  v5 = a4;
  return CAssocShellElement::_QueryVerb<_lambda_0ab7c682af32e8853465221c815f484f_>(
           (CAssocShellElement *)(a1 - 8),
           a2,
           a3,
           &v5);
}
