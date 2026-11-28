/*
 * XREFs of ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800344D0
 * Callers:
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180034930 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@Z @ 0x18007F8D4 (--$_QuerySourceAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocElement::QueryExists(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 - 8;
  return CAssocElement::_QuerySourceAny<_lambda_830a41d8a99c41e8d52baf1a6c2edc88_>(a1 - 8, 393216LL, a2, a3, &v4);
}
