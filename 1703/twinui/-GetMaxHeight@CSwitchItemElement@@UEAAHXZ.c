/*
 * XREFs of ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800E04E0
 * Callers:
 *     ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DD594 (-GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DD63C (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     GridLayoutFactory::_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___ @ 0x1800DD804 (GridLayoutFactory--_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___.c)
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800DE134 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800FC938 (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::GetMaxHeight(CSwitchItemElement *this)
{
  return (unsigned int)(LODWORD(this->_rgChildElements._celemCapacity)
                      + (int)((double)this->_rcElementPosition.right
                            / fmin(
                                (double)*(int *)&this->_isVisible
                              / (double)*((int *)&this->_isVisible + 1)
                              * *(double *)&this->_rcElementPosition.left,
                                (double)this->_rcElementPosition.right / (double)this->_rcElementPosition.bottom)));
}
