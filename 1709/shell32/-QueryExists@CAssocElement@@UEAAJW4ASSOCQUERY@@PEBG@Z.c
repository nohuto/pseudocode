/*
 * XREFs of ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180009730
 * Callers:
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800095B0 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1801F6E90 (-QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1801F6EF0 (-QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     CAssocElement::_QuerySourceAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___ @ 0x180009948 (CAssocElement--_QuerySourceAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___.c)
 */

__int64 __fastcall CAssocElement::QueryExists(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 - 8;
  return CAssocElement::_QuerySourceAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___(a1 - 8, 393216LL, a2, a3, &v4);
}
