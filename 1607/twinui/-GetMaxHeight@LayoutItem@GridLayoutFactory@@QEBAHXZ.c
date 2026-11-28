/*
 * XREFs of ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1801A475C
 * Callers:
 *     ?SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z @ 0x180044138 (-SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z.c)
 *     ??$_ForEachGridItem@V_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_@@@GridLayoutFactory@@AEAAJAEBV_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_@@@Z @ 0x1800B08C4 (--$_ForEachGridItem@V_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_@@@GridLayoutFactory@@AEAAJAEBV_la.c)
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800B3148 (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GridLayoutFactory::LayoutItem::GetMaxHeight(CSwitchItemElement **this)
{
  CSwitchItemElement *v1; // rcx
  __int64 (*v2)(void); // rax

  v1 = *this;
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 56LL);
  if ( (char *)v2 == (char *)CSwitchItemElement::GetMaxHeight )
    return CSwitchItemElement::GetMaxHeight(v1);
  else
    return v2();
}
