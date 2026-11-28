/*
 * XREFs of ?QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x18024EA90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryVerb@V_lambda_baab76314cc66a0f95ede08cd4d9a9c9_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_baab76314cc66a0f95ede08cd4d9a9c9_@@@Z @ 0x18024E7E8 (--$_QueryVerb@V_lambda_baab76314cc66a0f95ede08cd4d9a9c9_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocShellElement::QueryDword(__int64 a1, unsigned int a2, const WCHAR *a3, _DWORD *a4)
{
  _DWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryDword(a1, a2, a3, a4);
  v5 = a4;
  return CAssocShellElement::_QueryVerb<_lambda_baab76314cc66a0f95ede08cd4d9a9c9_>(a1 - 8, a2, (__int64)a3, &v5);
}
