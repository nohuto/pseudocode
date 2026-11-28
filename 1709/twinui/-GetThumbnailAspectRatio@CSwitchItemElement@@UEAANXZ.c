/*
 * XREFs of ?GetThumbnailAspectRatio@CSwitchItemElement@@UEAANXZ @ 0x1800C5B70
 * Callers:
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800D88F4 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall CSwitchItemElement::GetThumbnailAspectRatio(CSwitchItemElement *this)
{
  return fmin(
           (double)this->_rcElementPosition.right
         / (double)this->_rcElementPosition.bottom
         * *(double *)&this->_spEventSink.ptr_,
           (double)this->_rcElementPosition.left / (double)this->_rcElementPosition.top);
}
