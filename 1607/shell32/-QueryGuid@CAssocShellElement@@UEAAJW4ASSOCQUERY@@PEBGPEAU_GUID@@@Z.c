/*
 * XREFs of ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800D6BC0
 * Callers:
 *     ??$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_91cb8ba7b024f61bcd028817ce897531_@@@Z @ 0x180155E2C (--$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ??$_QueryVerb@V_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@Z @ 0x1802AB074 (--$_QueryVerb@V_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocShellElement::QueryGuid(__int64 a1, __int64 a2, const WCHAR *a3, GUID *a4)
{
  GUID *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryGuid(a1, a2, a3, a4);
  v5 = a4;
  return CAssocShellElement::_QueryVerb<_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_>(a1 - 8, a2, a3, &v5);
}
