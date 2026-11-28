/*
 * XREFs of ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800D41D0
 * Callers:
 *     ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z @ 0x1800D247C (--$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x1800D5BD0 (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@Z @ 0x1800D3994 (--$_QuerySourceAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocProgidElement::QueryExists(__int64 a1, int a2, const WCHAR *a3)
{
  CAssocShellElement *v3; // rcx
  CAssocShellElement *v5; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 == 131078 )
    return *(_BYTE *)(a1 + 737) == 0;
  if ( a2 == 131092 )
    return *(_BYTE *)(a1 + 208) != 0;
  v3 = (CAssocShellElement *)(a1 - 8);
  if ( (a2 & 0x2000000) != 0 )
    return CAssocShellElement::_QueryVerb<_lambda_766a627eb7c3054179e5d336227a9546_>(v3);
  v5 = v3;
  return CAssocElement::_QuerySourceAny<_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_>(v3, 393216, a2, a3, (__int64)&v5);
}
