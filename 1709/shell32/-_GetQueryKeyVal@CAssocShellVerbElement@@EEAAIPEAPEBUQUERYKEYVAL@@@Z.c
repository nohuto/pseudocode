/*
 * XREFs of ?_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x180070AC0
 * Callers:
 *     CAssocElement::_QuerySourceAny__lambda_4423ceda96ae14e8b81d58756a84f2af___ @ 0x180009ACC (CAssocElement--_QuerySourceAny__lambda_4423ceda96ae14e8b81d58756a84f2af___.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800705E0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x1800A4824 (CAssocElement--_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellVerbElement::_GetQueryKeyVal(CAssocShellVerbElement *this, const struct QUERYKEYVAL **a2)
{
  *a2 = (const struct QUERYKEYVAL *)&`CAssocShellVerbElement::_GetQueryKeyVal'::`2'::s_rgqkvVerb;
  return 19LL;
}
