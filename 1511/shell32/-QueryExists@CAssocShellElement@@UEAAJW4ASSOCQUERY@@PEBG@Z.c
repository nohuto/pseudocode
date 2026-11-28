/*
 * XREFs of ?QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180081490
 * Callers:
 *     ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x18007FC50 (-QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@Z @ 0x18007F8D4 (--$_QuerySourceAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocShellElement::QueryExists(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  CAssocShellElement *v3; // rcx
  CAssocShellElement *v5; // [rsp+58h] [rbp+20h] BYREF

  v3 = (CAssocShellElement *)(a1 - 8);
  if ( (a2 & 0x2000000) != 0 )
    return CAssocShellElement::_QueryVerb<_lambda_fd0924cae2fd2751efda3c9060b4cf79_>(v3);
  v5 = v3;
  return CAssocElement::_QuerySourceAny<_lambda_830a41d8a99c41e8d52baf1a6c2edc88_>(v3, 393216, a2, a3, (__int64)&v5);
}
