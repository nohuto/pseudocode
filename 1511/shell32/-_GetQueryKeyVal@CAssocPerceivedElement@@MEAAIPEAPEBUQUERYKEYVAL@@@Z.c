/*
 * XREFs of ?_GetQueryKeyVal@CAssocPerceivedElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800B7C00
 * Callers:
 *     ??$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_150405e11e90d6b0af054961130acbf5_@@@Z @ 0x18007FA20 (--$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocPerceivedElement::_GetQueryKeyVal(CAssocPerceivedElement *this, const struct QUERYKEYVAL **a2)
{
  if ( *((_BYTE *)this + 184) )
  {
    *a2 = (const struct QUERYKEYVAL *)&`CAssocPerceivedElement::_GetQueryKeyVal'::`7'::s_rgqkvPerceivedMeta;
    return 2LL;
  }
  else
  {
    *a2 = (const struct QUERYKEYVAL *)&unk_1805F0880;
    return 10LL;
  }
}
