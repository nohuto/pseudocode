/*
 * XREFs of ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800A6620
 * Callers:
 *     ??$_ForEachGridItem@V_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_@@@GridLayoutFactory@@AEAAJAEBV_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_@@@Z @ 0x1800B08C4 (--$_ForEachGridItem@V_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_@@@GridLayoutFactory@@AEAAJAEBV_la.c)
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800B0BF0 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 *     ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800B3098 (-GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800B3148 (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1801A475C (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::GetMaxHeight(CSwitchItemElement *this)
{
  return (unsigned int)(*((_DWORD *)this + 8)
                      + (int)((double)*((int *)this + 14)
                            / fmin(
                                (double)*((int *)this + 16) / (double)*((int *)this + 17) * *((double *)this + 6),
                                (double)*((int *)this + 14) / (double)*((int *)this + 15))));
}
