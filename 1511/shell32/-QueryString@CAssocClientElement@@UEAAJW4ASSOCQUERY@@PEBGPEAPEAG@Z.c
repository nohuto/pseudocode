/*
 * XREFs of ?QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18024EB30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ab7c682af32e8853465221c815f484f_@@@Z @ 0x180033BFC (--$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FC10 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocClientElement::QueryString(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  CAssocShellElement *v6; // rcx
  __int64 result; // rax
  _QWORD *v8; // [rsp+20h] [rbp-28h] BYREF

  v4 = a4;
  v5 = a1;
  if ( a2 != 458753 )
  {
    if ( a2 == 1507328 )
    {
      result = CAssocElement::QueryString(a1, 0x1170001u, L"LocalizedString", a4);
      if ( (int)result >= 0 )
        return result;
      a4 = v4;
      a3 = 0LL;
      a2 = 17760256;
      a1 = v5;
    }
    else if ( (a2 & 0x2000000) != 0 )
    {
      v8 = a4;
      v6 = (CAssocShellElement *)(a1 - 8);
      return CAssocShellElement::_QueryVerb<_lambda_0ab7c682af32e8853465221c815f484f_>(v6, a2, a3, &v8);
    }
    return CAssocElement::QueryString(a1, a2, a3, a4);
  }
  result = CAssocElement::QueryString(a1, 0x70001u, a3, a4);
  if ( (int)result >= 0 )
    return result;
  v8 = v4;
  v6 = (CAssocShellElement *)(v5 - 8);
  a3 = L"open";
  a2 = 33619975;
  return CAssocShellElement::_QueryVerb<_lambda_0ab7c682af32e8853465221c815f484f_>(v6, a2, a3, &v8);
}
