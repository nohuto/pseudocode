/*
 * XREFs of ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800C4310
 * Callers:
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800D88F4 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 *     _lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_::operator() @ 0x1800D8F10 (_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_--operator().c)
 *     ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DA6D8 (-GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DA780 (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800DAE10 (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::GetMaxHeight(CSwitchItemElement *this)
{
  return (unsigned int)(LODWORD(this->_rgChildElements._parrayT)
                      + (int)((double)this->_rcElementPosition.left
                            / fmin(
                                (double)this->_rcElementPosition.right
                              / (double)this->_rcElementPosition.bottom
                              * *(double *)&this->_spEventSink.ptr_,
                                (double)this->_rcElementPosition.left / (double)this->_rcElementPosition.top)));
}
